%package -n patterns-sailfish-device-adaptation-qx1050
Summary: Jolla HW Adaptation qx1050
# Boot image (kernel, modules, hybris-initrd), firmware, configs, version
Requires: droid-hal-qx1050-img-boot
Requires: droid-firmware-qx1050
Requires: droid-config-qx1050-sailfish
Requires: droid-config-qx1050-pulseaudio-settings
Requires: droid-config-qx1050-policy-settings
Requires: droid-config-qx1050-preinit-plugin
Requires: droid-config-qx1050-flashing
Requires: droid-config-qx1050-bluez5
Requires: droid-hal-version-qx1050

# Graphics: Mesa freedreno, lipstick on eglfs with KMS
Requires: mesa-dri-drivers
Requires: mesa-libEGL
Requires: mesa-libGLESv2
Requires: mesa-libgbm
Requires: wayland-egl
Requires: qt5-plugin-platform-eglfs
Requires: qt5-qtwayland-wayland_egl
Requires: qtscenegraph-adaptation

# Haptics (ffmemless through ngfd), audio
Requires: libngf-qt5-qtfeedback
Requires: pulseaudio-module-keepalive
Requires: alsa-ucm-conf

# Modem: QRTR, remote file system, TFTP for the DSPs, ofono with the QMI modem
Requires: qrtr
Requires: rmtfs
Requires: tqftpserv
Requires: libqmi
# qx1050-modem-prep.sh runs qmicli
Requires: libqmi-utils
Requires: ofono
# Jolla's ofono requires it, ours (2.12) only recommends it
Requires: mobile-broadband-provider-info
Requires: qx1050-voicecall
Requires: geoclue-provider-hybris-qmi
Requires: qbootctl

# Sensors: the sensor core on the ADSP
Requires: hexagonrpc
Requires: libssc
Requires: sensorfw-qt5-ssc
Requires: sensorlogd

# Camera, video, flashlight
Requires: libcamera
Requires: qt5-qtmultimedia-plugin-mediaservice-gstcamerabin
Requires: gstreamer1.0-plugins-good
Requires: sysfs-flashlight
Requires: jolla-settings-system-flashlight

# Fingerprint (MicroArray through the QSEECOM TEE)
Requires: qsee-supplicant
Requires: sailfish-fpd-mafp
# The device lock with fingerprint (not the encsfa daemon of the template)
Requires: sailfish-devicelock-fpd

# NFC (PN557 over I2C, nfcd with the nxp_i2c plugin)
Requires: nfcd
Requires: nfcd-mce-plugin
Requires: nfcd-nxp-i2c-plugin
Requires: jolla-settings-system-nfc

Requires: mce-plugin-libhybris
Requires: usb-moded
# The device services in droid-configs/sparse are Python (standard library only)
Requires: python3-base
Requires: jolla-settings-networking-multisim
Requires: jolla-settings-system-orientation
Requires: jolla-settings-system-sideloading

%description -n patterns-sailfish-device-adaptation-qx1050
Pattern with packages for qx1050 HW Adaptation

%files -n patterns-sailfish-device-adaptation-qx1050
