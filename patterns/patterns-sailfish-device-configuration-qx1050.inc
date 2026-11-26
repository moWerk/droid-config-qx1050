%package -n patterns-sailfish-device-configuration-qx1050
Summary: Jolla Configuration qx1050
Requires: patterns-sailfish-device-configuration-common-qx1050
Requires: patterns-sailfish-device-adaptation-qx1050

# For devices with cellular modem. Those without one, please comment out:
Requires: patterns-sailfish-cellular-apps

# Early stages of porting benefit from these:
# The developer tools the phone has, without the R&D pattern
Requires: zypper
Requires: gdb
Requires: strace
Requires: vim-enhanced
Requires: mce-tools
# Debugging the camera, the sensor core and Bluetooth
Requires: libcamera-tools
Requires: libssc-tools
Requires: bluez5-tools
# Swap in RAM (zram package; CONFIG_ZRAM=m)
Requires: zram

Requires: sailfish-content-graphics-z%{icon_res}

# For multi-SIM devices
#Requires: jolla-settings-networking-multisim

# For devices which support NFC
#Requires: jolla-settings-system-nfc
#Requires: nfcd-dbuslog-plugin
#Requires: nfcd-mce-plugin

# Introduced starting Sailfish OS 2.0.4.x:
# 3rd party accounts like Twitter, VK, cloud services, etc

# Introduced starting Sailfish OS 2.1.1.26
# Required for Jolla Store Access
Requires: patterns-sailfish-consumer-generic

# For Mozilla location services (online)
Requires: geoclue-provider-mlsdb
# The apps of a consumer Sailfish OS image (calendar, email, notes, office, weather, ...)
Requires: patterns-sailfish-store-applications
Requires: sailfish-audiorecorder
Requires: sailfish-utilities
Requires: jolla-developer-mode
Requires: jolla-settings-networking-plugin-vpn-openfortivpn
Requires: sailfishsecretsdaemon-secretsplugins-default
Requires: geoclue-provider-mlsdb-agreements
Requires: sailfish-content-ambiences-2026

# Devices with 2G or more memory should also include this booster
# to improve camera startup times and the like
#Requires: mapplauncherd-booster-silica-qt5-media

%description -n patterns-sailfish-device-configuration-qx1050
Pattern with packages for qx1050 configurations

%files -n patterns-sailfish-device-configuration-qx1050
