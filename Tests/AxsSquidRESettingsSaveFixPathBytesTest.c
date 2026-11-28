#include "AxsSquidRESettingsSaveFixPathBytes.h"
#include <stdio.h>
#include <string.h>

static const char expected[] = "/var/mobile/Library/Preferences/com.squidforce.squidextendergptlast.plist";

int main(void)
{
    if (sizeof(expected) != 74) return 1;
    const volatile uint8_t *bytes = axs_squidresettingssavefix_path_get_bytes();
    if (memcmp((const void *)bytes, expected, sizeof(expected)) != 0) return 2;
    if (axs_squidresettingssavefix_path_test_read_guard() != 1) return 3;
    axs_squidresettingssavefix_path_test_seed_guard(UINT32_C(0xdeadbeef));
    bytes = axs_squidresettingssavefix_path_get_bytes();
    if (memcmp((const void *)bytes, expected, sizeof(expected)) != 0) return 4;
    if (axs_squidresettingssavefix_path_test_read_guard() != 1) return 5;
    puts("PASS path decoder bytes and both guard routes");
    return 0;
}
