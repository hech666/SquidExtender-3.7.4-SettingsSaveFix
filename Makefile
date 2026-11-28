DEBUG = 0
FINALPACKAGE = 1

include AxsSquidRESettingsSaveFixBuild.mk
include $(THEOS)/makefiles/common.mk

TWEAK_NAME = AxsSquidRESettingsSaveFix
AxsSquidRESettingsSaveFix_FILES = $(wildcard Hooks/*.xm Sources/*.m Sources/*.c)
AxsSquidRESettingsSaveFix_CFLAGS = -fno-objc-arc -fblocks -Wall -Wextra -Werror -ISources -IHeaders -Xclang -fptrauth-calls -Xclang -fptrauth-returns -Xclang -fptrauth-intrinsics
AxsSquidRESettingsSaveFix_FRAMEWORKS = Foundation
AxsSquidRESettingsSaveFix_LIBRARIES = substrate

include $(THEOS_MAKE_PATH)/tweak.mk
