#!/bin/sh
# ExecStartPre of usb-moded: prepare the configfs gadget usb-moded drives (on hybris
# devices Android's init does this). Upstream functions: rndis.usb0 for developer mode,
# ffs.mtp (FunctionFS, mounted at /dev/mtp for buteo-mtp) for MTP. usb-moded links the
# functions into configs/b.1 and writes UDC itself.
set -u
C=/sys/kernel/config
mountpoint -q $C || mount -t configfs none $C
G=$C/usb_gadget/g1
# Every step is idempotent: the gadget can already exist when usb-moded starts (its configfs
# backend, or an earlier start), and an early exit here skipped the FunctionFS mount, which left
# MTP without /dev/mtp. Descriptors only on a fresh gadget (they cannot change while bound).
if [ ! -d $G ]; then
	mkdir -p $G
	echo 0x2931 > $G/idVendor
	echo 0x0A07 > $G/idProduct
	echo 0x0200 > $G/bcdUSB
	mkdir -p $G/strings/0x409
	echo "F(x)tec" > $G/strings/0x409/manufacturer
	echo "Pro1-X" > $G/strings/0x409/product
	cut -c1-16 /etc/machine-id > $G/strings/0x409/serialnumber
fi
mkdir -p $G/configs/b.1/strings/0x409
[ -s $G/configs/b.1/strings/0x409/configuration ] || echo "usb" > $G/configs/b.1/strings/0x409/configuration
mkdir -p $G/functions/rndis.usb0 $G/functions/ffs.mtp
# usb-moded's developer mode configures rndis0 (the vendor name); the upstream default is usb0
grep -q "^rndis" $G/functions/rndis.usb0/ifname 2>/dev/null || echo "rndis%d" > $G/functions/rndis.usb0/ifname 2>/dev/null || true
# Stable USB network addresses: usb-moded writes the android_usb attributes (ethaddr, wceis),
# which the mainline rndis function does not have, so the kernel chose random addresses at every
# plug. Locally administered, derived from the machine id; only settable while unbound.
if [ -s /etc/machine-id ] && [ ! -L $G/configs/b.1/rndis.usb0 ]; then
	h=$(md5sum /etc/machine-id | cut -c1-10)
	mac() { echo "$1:$(echo $h | sed 's/\(..\)/\1:/g; s/:$//')"; }
	echo "$(mac 02)" > $G/functions/rndis.usb0/dev_addr 2>/dev/null || true
	echo "$(mac 06)" > $G/functions/rndis.usb0/host_addr 2>/dev/null || true
fi
mkdir -p /dev/mtp
mountpoint -q /dev/mtp || mount -t functionfs -o uid=0,gid=$(getent group mtp | cut -d: -f3),rmode=0770,fmode=0660 mtp /dev/mtp
exit 0
