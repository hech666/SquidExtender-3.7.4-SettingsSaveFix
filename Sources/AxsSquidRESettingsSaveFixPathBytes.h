#ifndef AXS_SQUIDRE_SETTINGS_SAVE_FIX_PATH_BYTES_H
#define AXS_SQUIDRE_SETTINGS_SAVE_FIX_PATH_BYTES_H
#include <stdint.h>
#include <stdatomic.h>

/* Namespaced byte accessor only; it is not an NSString/CFString. */
const volatile uint8_t *axs_squidresettingssavefix_path_get_bytes(void);
extern volatile uint8_t axs_squidresettingssavefix_path_buffer[74];
extern const uint8_t axs_squidresettingssavefix_path_ciphertext[74];
void axs_squidresettingssavefix_path_decode_bytes(void);
#ifdef SQUIDRE_PATH_TESTING
void axs_squidresettingssavefix_path_test_seed_guard(uint32_t value);
uint32_t axs_squidresettingssavefix_path_test_read_guard(void);
#endif
#endif
