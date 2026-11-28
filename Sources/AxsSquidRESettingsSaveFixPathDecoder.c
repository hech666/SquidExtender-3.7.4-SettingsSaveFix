/* Generated from hash-checked raw decoder 0x2f598..0x2fb70. */
#include "AxsSquidRESettingsSaveFixPathBytes.h"
extern const uint8_t axs_squidresettingssavefix_path_ciphertext[74];
void axs_squidresettingssavefix_path_decode_bytes(void)
{
    uint32_t w0, w1, w10, w11, w12, w14, w15, w16, w17, w2, w3, w4, w5, w6, w8, w9;
    /* 0x2f598 68024039: ldrb w8, [x19] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[0]);
    /* 0x2f59c c90a8052: mov w9, #0x56 */
    w9 = (uint32_t)(0x56U);
    /* 0x2f5a0 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f5a4 88020039: strb w8, [x20] */
    axs_squidresettingssavefix_path_buffer[0] = (uint8_t)w8;
    /* 0x2f5a8 68064039: ldrb w8, [x19, #1] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[1]);
    /* 0x2f5ac c9068052: mov w9, #0x36 */
    w9 = (uint32_t)(0x36U);
    /* 0x2f5b0 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f5b4 2a198052: mov w10, #0xc9 */
    w10 = (uint32_t)(0xc9U);
    /* 0x2f5b8 08010a0a: and w8, w8, w10 */
    w8 = (uint32_t)(w8 & w10);
    /* 0x2f5bc 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f5c0 88060039: strb w8, [x20, #1] */
    axs_squidresettingssavefix_path_buffer[1] = (uint8_t)w8;
    /* 0x2f5c4 680a4039: ldrb w8, [x19, #2] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[2]);
    /* 0x2f5c8 08791d52: eor w8, w8, #0xfffffffb */
    w8 = (uint32_t)(w8 ^ 0xfffffffbU);
    /* 0x2f5cc 880a0039: strb w8, [x20, #2] */
    axs_squidresettingssavefix_path_buffer[2] = (uint8_t)w8;
    /* 0x2f5d0 680e4039: ldrb w8, [x19, #3] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[3]);
    /* 0x2f5d4 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f5d8 296d1b12: and w9, w9, #0xffffffe1 */
    w9 = (uint32_t)(w9 & 0xffffffe1U);
    /* 0x2f5dc 080d1f12: and w8, w8, #0x1e */
    w8 = (uint32_t)(w8 & 0x1eU);
    /* 0x2f5e0 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f5e4 c9148052: mov w9, #0xa6 */
    w9 = (uint32_t)(0xa6U);
    /* 0x2f5e8 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f5ec 880e0039: strb w8, [x20, #3] */
    axs_squidresettingssavefix_path_buffer[3] = (uint8_t)w8;
    /* 0x2f5f0 68124039: ldrb w8, [x19, #4] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[4]);
    /* 0x2f5f4 a91e8052: mov w9, #0xf5 */
    w9 = (uint32_t)(0xf5U);
    /* 0x2f5f8 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f5fc 88120039: strb w8, [x20, #4] */
    axs_squidresettingssavefix_path_buffer[4] = (uint8_t)w8;
    /* 0x2f600 68164039: ldrb w8, [x19, #5] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[5]);
    /* 0x2f604 8a058052: mov w10, #0x2c */
    w10 = (uint32_t)(0x2cU);
    /* 0x2f608 08010a4a: eor w8, w8, w10 */
    w8 = (uint32_t)(w8 ^ w10);
    /* 0x2f60c 88160039: strb w8, [x20, #5] */
    axs_squidresettingssavefix_path_buffer[5] = (uint8_t)w8;
    /* 0x2f610 681a4039: ldrb w8, [x19, #6] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[6]);
    /* 0x2f614 8b168052: mov w11, #0xb4 */
    w11 = (uint32_t)(0xb4U);
    /* 0x2f618 08010b4a: eor w8, w8, w11 */
    w8 = (uint32_t)(w8 ^ w11);
    /* 0x2f61c 881a0039: strb w8, [x20, #6] */
    axs_squidresettingssavefix_path_buffer[6] = (uint8_t)w8;
    /* 0x2f620 681e4039: ldrb w8, [x19, #7] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[7]);
    /* 0x2f624 2c048052: mov w12, #0x21 */
    w12 = (uint32_t)(0x21U);
    /* 0x2f628 8901280a: bic w9, w12, w8 */
    w9 = (uint32_t)(w12 & ~ w8);
    /* 0x2f62c ce1b8052: mov w14, #0xde */
    w14 = (uint32_t)(0xdeU);
    /* 0x2f630 08010e0a: and w8, w8, w14 */
    w8 = (uint32_t)(w8 & w14);
    /* 0x2f634 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f638 881e0039: strb w8, [x20, #7] */
    axs_squidresettingssavefix_path_buffer[7] = (uint8_t)w8;
    /* 0x2f63c 68224039: ldrb w8, [x19, #8] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[8]);
    /* 0x2f640 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f644 29751c12: and w9, w9, #0xfffffff3 */
    w9 = (uint32_t)(w9 & 0xfffffff3U);
    /* 0x2f648 08051e12: and w8, w8, #0xc */
    w8 = (uint32_t)(w8 & 0xcU);
    /* 0x2f64c 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f650 08051f52: eor w8, w8, #6 */
    w8 = (uint32_t)(w8 ^ 6U);
    /* 0x2f654 88220039: strb w8, [x20, #8] */
    axs_squidresettingssavefix_path_buffer[8] = (uint8_t)w8;
    /* 0x2f658 68264039: ldrb w8, [x19, #9] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[9]);
    /* 0x2f65c a9048052: mov w9, #0x25 */
    w9 = (uint32_t)(0x25U);
    /* 0x2f660 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f664 4f1b8052: mov w15, #0xda */
    w15 = (uint32_t)(0xdaU);
    /* 0x2f668 08010f0a: and w8, w8, w15 */
    w8 = (uint32_t)(w8 & w15);
    /* 0x2f66c 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f670 08711c52: eor w8, w8, #0xfffffff1 */
    w8 = (uint32_t)(w8 ^ 0xfffffff1U);
    /* 0x2f674 88260039: strb w8, [x20, #9] */
    axs_squidresettingssavefix_path_buffer[9] = (uint8_t)w8;
    /* 0x2f678 682a4039: ldrb w8, [x19, #0xa] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[10]);
    /* 0x2f67c 09011b12: and w9, w8, #0x20 */
    w9 = (uint32_t)(w8 & 0x20U);
    /* 0x2f680 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f684 08810011: add w8, w8, #0x20 */
    w8 = (uint32_t)(w8 + 0x20U);
    /* 0x2f688 882a0039: strb w8, [x20, #0xa] */
    axs_squidresettingssavefix_path_buffer[10] = (uint8_t)w8;
    /* 0x2f68c 682e4039: ldrb w8, [x19, #0xb] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[11]);
    /* 0x2f690 e9048052: mov w9, #0x27 */
    w9 = (uint32_t)(0x27U);
    /* 0x2f694 0901092a: orr w9, w8, w9 */
    w9 = (uint32_t)(w8 | w9);
    /* 0x2f698 0f1b8052: mov w15, #0xd8 */
    w15 = (uint32_t)(0xd8U);
    /* 0x2f69c e801282a: orn w8, w15, w8 */
    w8 = (uint32_t)(w15 | ~ w8);
    /* 0x2f6a0 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2f6a4 e803282a: mvn w8, w8 */
    w8 = (uint32_t)(~w8);
    /* 0x2f6a8 882e0039: strb w8, [x20, #0xb] */
    axs_squidresettingssavefix_path_buffer[11] = (uint8_t)w8;
    /* 0x2f6ac 68324039: ldrb w8, [x19, #0xc] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[12]);
    /* 0x2f6b0 4f068052: mov w15, #0x32 */
    w15 = (uint32_t)(0x32U);
    /* 0x2f6b4 08010f4a: eor w8, w8, w15 */
    w8 = (uint32_t)(w8 ^ w15);
    /* 0x2f6b8 88320039: strb w8, [x20, #0xc] */
    axs_squidresettingssavefix_path_buffer[12] = (uint8_t)w8;
    /* 0x2f6bc 68364039: ldrb w8, [x19, #0xd] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[13]);
    /* 0x2f6c0 09058052: mov w9, #0x28 */
    w9 = (uint32_t)(0x28U);
    /* 0x2f6c4 0901090a: and w9, w8, w9 */
    w9 = (uint32_t)(w8 & w9);
    /* 0x2f6c8 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f6cc 08a10011: add w8, w8, #0x28 */
    w8 = (uint32_t)(w8 + 0x28U);
    /* 0x2f6d0 88360039: strb w8, [x20, #0xd] */
    axs_squidresettingssavefix_path_buffer[13] = (uint8_t)w8;
    /* 0x2f6d4 683a4039: ldrb w8, [x19, #0xe] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[14]);
    /* 0x2f6d8 29148052: mov w9, #0xa1 */
    w9 = (uint32_t)(0xa1U);
    /* 0x2f6dc 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f6e0 883a0039: strb w8, [x20, #0xe] */
    axs_squidresettingssavefix_path_buffer[14] = (uint8_t)w8;
    /* 0x2f6e4 683e4039: ldrb w8, [x19, #0xf] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[15]);
    /* 0x2f6e8 08111f52: eor w8, w8, #0x3e */
    w8 = (uint32_t)(w8 ^ 0x3eU);
    /* 0x2f6ec 883e0039: strb w8, [x20, #0xf] */
    axs_squidresettingssavefix_path_buffer[15] = (uint8_t)w8;
    /* 0x2f6f0 68424039: ldrb w8, [x19, #0x10] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[16]);
    /* 0x2f6f4 69118052: mov w9, #0x8b */
    w9 = (uint32_t)(0x8bU);
    /* 0x2f6f8 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f6fc 900e8052: mov w16, #0x74 */
    w16 = (uint32_t)(0x74U);
    /* 0x2f700 0801100a: and w8, w8, w16 */
    w8 = (uint32_t)(w8 & w16);
    /* 0x2f704 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f708 890b8052: mov w9, #0x5c */
    w9 = (uint32_t)(0x5cU);
    /* 0x2f70c 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f710 88420039: strb w8, [x20, #0x10] */
    axs_squidresettingssavefix_path_buffer[16] = (uint8_t)w8;
    /* 0x2f714 68464039: ldrb w8, [x19, #0x11] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[17]);
    /* 0x2f718 e901282a: orn w9, w15, w8 */
    w9 = (uint32_t)(w15 | ~ w8);
    /* 0x2f71c af198052: mov w15, #0xcd */
    w15 = (uint32_t)(0xcdU);
    /* 0x2f720 08010f2a: orr w8, w8, w15 */
    w8 = (uint32_t)(w8 | w15);
    /* 0x2f724 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2f728 88460039: strb w8, [x20, #0x11] */
    axs_squidresettingssavefix_path_buffer[17] = (uint8_t)w8;
    /* 0x2f72c 684a4039: ldrb w8, [x19, #0x12] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[18]);
    /* 0x2f730 4f168052: mov w15, #0xb2 */
    w15 = (uint32_t)(0xb2U);
    /* 0x2f734 08010f4a: eor w8, w8, w15 */
    w8 = (uint32_t)(w8 ^ w15);
    /* 0x2f738 884a0039: strb w8, [x20, #0x12] */
    axs_squidresettingssavefix_path_buffer[18] = (uint8_t)w8;
    /* 0x2f73c 684e4039: ldrb w8, [x19, #0x13] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[19]);
    /* 0x2f740 e90b8052: mov w9, #0x5f */
    w9 = (uint32_t)(0x5fU);
    /* 0x2f744 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f748 884e0039: strb w8, [x20, #0x13] */
    axs_squidresettingssavefix_path_buffer[19] = (uint8_t)w8;
    /* 0x2f74c 68524039: ldrb w8, [x19, #0x14] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[20]);
    /* 0x2f750 89068052: mov w9, #0x34 */
    w9 = (uint32_t)(0x34U);
    /* 0x2f754 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f758 88520039: strb w8, [x20, #0x14] */
    axs_squidresettingssavefix_path_buffer[20] = (uint8_t)w8;
    /* 0x2f75c 68564039: ldrb w8, [x19, #0x15] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[21]);
    /* 0x2f760 c91c8052: mov w9, #0xe6 */
    w9 = (uint32_t)(0xe6U);
    /* 0x2f764 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f768 88560039: strb w8, [x20, #0x15] */
    axs_squidresettingssavefix_path_buffer[21] = (uint8_t)w8;
    /* 0x2f76c 685a4039: ldrb w8, [x19, #0x16] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[22]);
    /* 0x2f770 090d1d12: and w9, w8, #0x78 */
    w9 = (uint32_t)(w8 & 0x78U);
    /* 0x2f774 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f778 08e10111: add w8, w8, #0x78 */
    w8 = (uint32_t)(w8 + 0x78U);
    /* 0x2f77c 885a0039: strb w8, [x20, #0x16] */
    axs_squidresettingssavefix_path_buffer[22] = (uint8_t)w8;
    /* 0x2f780 685e4039: ldrb w8, [x19, #0x17] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[23]);
    /* 0x2f784 080d1c52: eor w8, w8, #0xf0 */
    w8 = (uint32_t)(w8 ^ 0xf0U);
    /* 0x2f788 885e0039: strb w8, [x20, #0x17] */
    axs_squidresettingssavefix_path_buffer[23] = (uint8_t)w8;
    /* 0x2f78c 68624039: ldrb w8, [x19, #0x18] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[24]);
    /* 0x2f790 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f794 08051e12: and w8, w8, #0xc */
    w8 = (uint32_t)(w8 & 0xcU);
    /* 0x2f798 29751c12: and w9, w9, #0xfffffff3 */
    w9 = (uint32_t)(w9 & 0xfffffff3U);
    /* 0x2f79c 0801092a: orr w8, w8, w9 */
    w8 = (uint32_t)(w8 | w9);
    /* 0x2f7a0 e803282a: mvn w8, w8 */
    w8 = (uint32_t)(~w8);
    /* 0x2f7a4 88620039: strb w8, [x20, #0x18] */
    axs_squidresettingssavefix_path_buffer[24] = (uint8_t)w8;
    /* 0x2f7a8 68664039: ldrb w8, [x19, #0x19] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[25]);
    /* 0x2f7ac 08791a52: eor w8, w8, #0xffffffdf */
    w8 = (uint32_t)(w8 ^ 0xffffffdfU);
    /* 0x2f7b0 88660039: strb w8, [x20, #0x19] */
    axs_squidresettingssavefix_path_buffer[25] = (uint8_t)w8;
    /* 0x2f7b4 686a4039: ldrb w8, [x19, #0x1a] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[26]);
    /* 0x2f7b8 080d1d52: eor w8, w8, #0x78 */
    w8 = (uint32_t)(w8 ^ 0x78U);
    /* 0x2f7bc 886a0039: strb w8, [x20, #0x1a] */
    axs_squidresettingssavefix_path_buffer[26] = (uint8_t)w8;
    /* 0x2f7c0 686e4039: ldrb w8, [x19, #0x1b] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[27]);
    /* 0x2f7c4 08051e52: eor w8, w8, #0xc */
    w8 = (uint32_t)(w8 ^ 0xcU);
    /* 0x2f7c8 886e0039: strb w8, [x20, #0x1b] */
    axs_squidresettingssavefix_path_buffer[27] = (uint8_t)w8;
    /* 0x2f7cc 68724039: ldrb w8, [x19, #0x1c] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[28]);
    /* 0x2f7d0 09010012: and w9, w8, #1 */
    w9 = (uint32_t)(w8 & 1U);
    /* 0x2f7d4 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f7d8 08050011: add w8, w8, #1 */
    w8 = (uint32_t)(w8 + 1U);
    /* 0x2f7dc 88720039: strb w8, [x20, #0x1c] */
    axs_squidresettingssavefix_path_buffer[28] = (uint8_t)w8;
    /* 0x2f7e0 68764039: ldrb w8, [x19, #0x1d] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[29]);
    /* 0x2f7e4 09111e12: and w9, w8, #0x7c */
    w9 = (uint32_t)(w8 & 0x7cU);
    /* 0x2f7e8 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f7ec 08110051: sub w8, w8, #4 */
    w8 = (uint32_t)(w8 - 4U);
    /* 0x2f7f0 88760039: strb w8, [x20, #0x1d] */
    axs_squidresettingssavefix_path_buffer[29] = (uint8_t)w8;
    /* 0x2f7f4 687a4039: ldrb w8, [x19, #0x1e] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[30]);
    /* 0x2f7f8 30128052: mov w16, #0x91 */
    w16 = (uint32_t)(0x91U);
    /* 0x2f7fc 0801104a: eor w8, w8, w16 */
    w8 = (uint32_t)(w8 ^ w16);
    /* 0x2f800 887a0039: strb w8, [x20, #0x1e] */
    axs_squidresettingssavefix_path_buffer[30] = (uint8_t)w8;
    /* 0x2f804 687e4039: ldrb w8, [x19, #0x1f] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[31]);
    /* 0x2f808 69088052: mov w9, #0x43 */
    w9 = (uint32_t)(0x43U);
    /* 0x2f80c 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f810 887e0039: strb w8, [x20, #0x1f] */
    axs_squidresettingssavefix_path_buffer[31] = (uint8_t)w8;
    /* 0x2f814 68824039: ldrb w8, [x19, #0x20] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[32]);
    /* 0x2f818 d11a8052: mov w17, #0xd6 */
    w17 = (uint32_t)(0xd6U);
    /* 0x2f81c 0801114a: eor w8, w8, w17 */
    w8 = (uint32_t)(w8 ^ w17);
    /* 0x2f820 88820039: strb w8, [x20, #0x20] */
    axs_squidresettingssavefix_path_buffer[32] = (uint8_t)w8;
    /* 0x2f824 68864039: ldrb w8, [x19, #0x21] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[33]);
    /* 0x2f828 e0168052: mov w0, #0xb7 */
    w0 = (uint32_t)(0xb7U);
    /* 0x2f82c 0900280a: bic w9, w0, w8 */
    w9 = (uint32_t)(w0 & ~ w8);
    /* 0x2f830 01098052: mov w1, #0x48 */
    w1 = (uint32_t)(0x48U);
    /* 0x2f834 0801010a: and w8, w8, w1 */
    w8 = (uint32_t)(w8 & w1);
    /* 0x2f838 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f83c 88860039: strb w8, [x20, #0x21] */
    axs_squidresettingssavefix_path_buffer[33] = (uint8_t)w8;
    /* 0x2f840 688a4039: ldrb w8, [x19, #0x22] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[34]);
    /* 0x2f844 09110012: and w9, w8, #0x1f */
    w9 = (uint32_t)(w8 & 0x1fU);
    /* 0x2f848 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f84c 087d0011: add w8, w8, #0x1f */
    w8 = (uint32_t)(w8 + 0x1fU);
    /* 0x2f850 888a0039: strb w8, [x20, #0x22] */
    axs_squidresettingssavefix_path_buffer[34] = (uint8_t)w8;
    /* 0x2f854 688e4039: ldrb w8, [x19, #0x23] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[35]);
    /* 0x2f858 4901280a: bic w9, w10, w8 */
    w9 = (uint32_t)(w10 & ~ w8);
    /* 0x2f85c 6a1a8052: mov w10, #0xd3 */
    w10 = (uint32_t)(0xd3U);
    /* 0x2f860 08010a0a: and w8, w8, w10 */
    w8 = (uint32_t)(w8 & w10);
    /* 0x2f864 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f868 888e0039: strb w8, [x20, #0x23] */
    axs_squidresettingssavefix_path_buffer[35] = (uint8_t)w8;
    /* 0x2f86c 68924039: ldrb w8, [x19, #0x24] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[36]);
    /* 0x2f870 420f8052: mov w2, #0x7a */
    w2 = (uint32_t)(0x7aU);
    /* 0x2f874 0901020a: and w9, w8, w2 */
    w9 = (uint32_t)(w8 & w2);
    /* 0x2f878 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f87c 08e90111: add w8, w8, #0x7a */
    w8 = (uint32_t)(w8 + 0x7aU);
    /* 0x2f880 88920039: strb w8, [x20, #0x24] */
    axs_squidresettingssavefix_path_buffer[36] = (uint8_t)w8;
    /* 0x2f884 68964039: ldrb w8, [x19, #0x25] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[37]);
    /* 0x2f888 08010b4a: eor w8, w8, w11 */
    w8 = (uint32_t)(w8 ^ w11);
    /* 0x2f88c 88960039: strb w8, [x20, #0x25] */
    axs_squidresettingssavefix_path_buffer[37] = (uint8_t)w8;
    /* 0x2f890 689a4039: ldrb w8, [x19, #0x26] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[38]);
    /* 0x2f894 08711b52: eor w8, w8, #0xffffffe3 */
    w8 = (uint32_t)(w8 ^ 0xffffffe3U);
    /* 0x2f898 889a0039: strb w8, [x20, #0x26] */
    axs_squidresettingssavefix_path_buffer[38] = (uint8_t)w8;
    /* 0x2f89c 689e4039: ldrb w8, [x19, #0x27] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[39]);
    /* 0x2f8a0 49058052: mov w9, #0x2a */
    w9 = (uint32_t)(0x2aU);
    /* 0x2f8a4 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f8a8 889e0039: strb w8, [x20, #0x27] */
    axs_squidresettingssavefix_path_buffer[39] = (uint8_t)w8;
    /* 0x2f8ac 68a24039: ldrb w8, [x19, #0x28] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[40]);
    /* 0x2f8b0 ab138052: mov w11, #0x9d */
    w11 = (uint32_t)(0x9dU);
    /* 0x2f8b4 6901282a: orn w9, w11, w8 */
    w9 = (uint32_t)(w11 | ~ w8);
    /* 0x2f8b8 430c8052: mov w3, #0x62 */
    w3 = (uint32_t)(0x62U);
    /* 0x2f8bc 0801032a: orr w8, w8, w3 */
    w8 = (uint32_t)(w8 | w3);
    /* 0x2f8c0 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2f8c4 88a20039: strb w8, [x20, #0x28] */
    axs_squidresettingssavefix_path_buffer[40] = (uint8_t)w8;
    /* 0x2f8c8 68a64039: ldrb w8, [x19, #0x29] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[41]);
    /* 0x2f8cc e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f8d0 29e10012: and w9, w9, #0x11111111 */
    w9 = (uint32_t)(w9 & 0x11111111U);
    /* 0x2f8d4 08e90312: and w8, w8, #0xeeeeeeee */
    w8 = (uint32_t)(w8 & 0xeeeeeeeeU);
    /* 0x2f8d8 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f8dc 88a60039: strb w8, [x20, #0x29] */
    axs_squidresettingssavefix_path_buffer[41] = (uint8_t)w8;
    /* 0x2f8e0 68aa4039: ldrb w8, [x19, #0x2a] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[42]);
    /* 0x2f8e4 03138052: mov w3, #0x98 */
    w3 = (uint32_t)(0x98U);
    /* 0x2f8e8 0901030a: and w9, w8, w3 */
    w9 = (uint32_t)(w8 & w3);
    /* 0x2f8ec e40c8052: mov w4, #0x67 */
    w4 = (uint32_t)(0x67U);
    /* 0x2f8f0 8800280a: bic w8, w4, w8 */
    w8 = (uint32_t)(w4 & ~ w8);
    /* 0x2f8f4 0801092a: orr w8, w8, w9 */
    w8 = (uint32_t)(w8 | w9);
    /* 0x2f8f8 88aa0039: strb w8, [x20, #0x2a] */
    axs_squidresettingssavefix_path_buffer[42] = (uint8_t)w8;
    /* 0x2f8fc 68ae4039: ldrb w8, [x19, #0x2b] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[43]);
    /* 0x2f900 a5098052: mov w5, #0x4d */
    w5 = (uint32_t)(0x4dU);
    /* 0x2f904 0801054a: eor w8, w8, w5 */
    w8 = (uint32_t)(w8 ^ w5);
    /* 0x2f908 88ae0039: strb w8, [x20, #0x2b] */
    axs_squidresettingssavefix_path_buffer[43] = (uint8_t)w8;
    /* 0x2f90c 68b24039: ldrb w8, [x19, #0x2c] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[44]);
    /* 0x2f910 a9148052: mov w9, #0xa5 */
    w9 = (uint32_t)(0xa5U);
    /* 0x2f914 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f918 460b8052: mov w6, #0x5a */
    w6 = (uint32_t)(0x5aU);
    /* 0x2f91c 0801060a: and w8, w8, w6 */
    w8 = (uint32_t)(w8 & w6);
    /* 0x2f920 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f924 89108052: mov w9, #0x84 */
    w9 = (uint32_t)(0x84U);
    /* 0x2f928 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2f92c 88b20039: strb w8, [x20, #0x2c] */
    axs_squidresettingssavefix_path_buffer[44] = (uint8_t)w8;
    /* 0x2f930 68b64039: ldrb w8, [x19, #0x2d] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[45]);
    /* 0x2f934 08651952: eor w8, w8, #0xffffff81 */
    w8 = (uint32_t)(w8 ^ 0xffffff81U);
    /* 0x2f938 88b60039: strb w8, [x20, #0x2d] */
    axs_squidresettingssavefix_path_buffer[45] = (uint8_t)w8;
    /* 0x2f93c 68ba4039: ldrb w8, [x19, #0x2e] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[46]);
    /* 0x2f940 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f944 29051e12: and w9, w9, #0xc */
    w9 = (uint32_t)(w9 & 0xcU);
    /* 0x2f948 08751c12: and w8, w8, #0xfffffff3 */
    w8 = (uint32_t)(w8 & 0xfffffff3U);
    /* 0x2f94c 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f950 88ba0039: strb w8, [x20, #0x2e] */
    axs_squidresettingssavefix_path_buffer[46] = (uint8_t)w8;
    /* 0x2f954 68be4039: ldrb w8, [x19, #0x2f] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[47]);
    /* 0x2f958 c9098052: mov w9, #0x4e */
    w9 = (uint32_t)(0x4eU);
    /* 0x2f95c 0901092a: orr w9, w8, w9 */
    w9 = (uint32_t)(w8 | w9);
    /* 0x2f960 26168052: mov w6, #0xb1 */
    w6 = (uint32_t)(0xb1U);
    /* 0x2f964 c800282a: orn w8, w6, w8 */
    w8 = (uint32_t)(w6 | ~ w8);
    /* 0x2f968 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2f96c e803282a: mvn w8, w8 */
    w8 = (uint32_t)(~w8);
    /* 0x2f970 88be0039: strb w8, [x20, #0x2f] */
    axs_squidresettingssavefix_path_buffer[47] = (uint8_t)w8;
    /* 0x2f974 68c24039: ldrb w8, [x19, #0x30] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[48]);
    /* 0x2f978 c90d8052: mov w9, #0x6e */
    w9 = (uint32_t)(0x6eU);
    /* 0x2f97c 0901090a: and w9, w8, w9 */
    w9 = (uint32_t)(w8 & w9);
    /* 0x2f980 0802280a: bic w8, w16, w8 */
    w8 = (uint32_t)(w16 & ~ w8);
    /* 0x2f984 0801092a: orr w8, w8, w9 */
    w8 = (uint32_t)(w8 | w9);
    /* 0x2f988 88c20039: strb w8, [x20, #0x30] */
    axs_squidresettingssavefix_path_buffer[48] = (uint8_t)w8;
    /* 0x2f98c 68c64039: ldrb w8, [x19, #0x31] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[49]);
    /* 0x2f990 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2f994 09190033: bfxil w9, w8, #0, #7 */
    w9 = (uint32_t)((w9 & ~0x7fU) | ((w8 >> 0) & 0x7fU));
    /* 0x2f998 89c60039: strb w9, [x20, #0x31] */
    axs_squidresettingssavefix_path_buffer[49] = (uint8_t)w9;
    /* 0x2f99c 68ca4039: ldrb w8, [x19, #0x32] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[50]);
    /* 0x2f9a0 e9158052: mov w9, #0xaf */
    w9 = (uint32_t)(0xafU);
    /* 0x2f9a4 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f9a8 100a8052: mov w16, #0x50 */
    w16 = (uint32_t)(0x50U);
    /* 0x2f9ac 0801100a: and w8, w8, w16 */
    w8 = (uint32_t)(w8 & w16);
    /* 0x2f9b0 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f9b4 0801024a: eor w8, w8, w2 */
    w8 = (uint32_t)(w8 ^ w2);
    /* 0x2f9b8 88ca0039: strb w8, [x20, #0x32] */
    axs_squidresettingssavefix_path_buffer[50] = (uint8_t)w8;
    /* 0x2f9bc 68ce4039: ldrb w8, [x19, #0x33] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[51]);
    /* 0x2f9c0 88ce0039: strb w8, [x20, #0x33] */
    axs_squidresettingssavefix_path_buffer[51] = (uint8_t)w8;
    /* 0x2f9c4 68d24039: ldrb w8, [x19, #0x34] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[52]);
    /* 0x2f9c8 09051c12: and w9, w8, #0x30 */
    w9 = (uint32_t)(w8 & 0x30U);
    /* 0x2f9cc 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2f9d0 08c10011: add w8, w8, #0x30 */
    w8 = (uint32_t)(w8 + 0x30U);
    /* 0x2f9d4 88d20039: strb w8, [x20, #0x34] */
    axs_squidresettingssavefix_path_buffer[52] = (uint8_t)w8;
    /* 0x2f9d8 68d64039: ldrb w8, [x19, #0x35] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[53]);
    /* 0x2f9dc 08e10352: eor w8, w8, #0x22222222 */
    w8 = (uint32_t)(w8 ^ 0x22222222U);
    /* 0x2f9e0 88d60039: strb w8, [x20, #0x35] */
    axs_squidresettingssavefix_path_buffer[53] = (uint8_t)w8;
    /* 0x2f9e4 68da4039: ldrb w8, [x19, #0x36] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[54]);
    /* 0x2f9e8 49088052: mov w9, #0x42 */
    w9 = (uint32_t)(0x42U);
    /* 0x2f9ec 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2f9f0 b0178052: mov w16, #0xbd */
    w16 = (uint32_t)(0xbdU);
    /* 0x2f9f4 0801100a: and w8, w8, w16 */
    w8 = (uint32_t)(w8 & w16);
    /* 0x2f9f8 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2f9fc 88da0039: strb w8, [x20, #0x36] */
    axs_squidresettingssavefix_path_buffer[54] = (uint8_t)w8;
    /* 0x2fa00 68de4039: ldrb w8, [x19, #0x37] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[55]);
    /* 0x2fa04 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2fa08 29091c12: and w9, w9, #0x70 */
    w9 = (uint32_t)(w9 & 0x70U);
    /* 0x2fa0c 08711912: and w8, w8, #0xffffff8f */
    w8 = (uint32_t)(w8 & 0xffffff8fU);
    /* 0x2fa10 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fa14 c9168052: mov w9, #0xb6 */
    w9 = (uint32_t)(0xb6U);
    /* 0x2fa18 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2fa1c 88de0039: strb w8, [x20, #0x37] */
    axs_squidresettingssavefix_path_buffer[55] = (uint8_t)w8;
    /* 0x2fa20 68e24039: ldrb w8, [x19, #0x38] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[56]);
    /* 0x2fa24 08191f52: eor w8, w8, #0xfe */
    w8 = (uint32_t)(w8 ^ 0xfeU);
    /* 0x2fa28 88e20039: strb w8, [x20, #0x38] */
    axs_squidresettingssavefix_path_buffer[56] = (uint8_t)w8;
    /* 0x2fa2c 68e64039: ldrb w8, [x19, #0x39] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[57]);
    /* 0x2fa30 291b8052: mov w9, #0xd9 */
    w9 = (uint32_t)(0xd9U);
    /* 0x2fa34 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2fa38 88e60039: strb w8, [x20, #0x39] */
    axs_squidresettingssavefix_path_buffer[57] = (uint8_t)w8;
    /* 0x2fa3c 68ea4039: ldrb w8, [x19, #0x3a] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[58]);
    /* 0x2fa40 09011a12: and w9, w8, #0x40 */
    w9 = (uint32_t)(w8 & 0x40U);
    /* 0x2fa44 0805094b: sub w8, w8, w9, lsl #1 */
    w8 = (uint32_t)(w8 - (w9 << 1));
    /* 0x2fa48 08010151: sub w8, w8, #0x40 */
    w8 = (uint32_t)(w8 - 0x40U);
    /* 0x2fa4c 88ea0039: strb w8, [x20, #0x3a] */
    axs_squidresettingssavefix_path_buffer[58] = (uint8_t)w8;
    /* 0x2fa50 68ee4039: ldrb w8, [x19, #0x3b] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[59]);
    /* 0x2fa54 89128052: mov w9, #0x94 */
    w9 = (uint32_t)(0x94U);
    /* 0x2fa58 2901280a: bic w9, w9, w8 */
    w9 = (uint32_t)(w9 & ~ w8);
    /* 0x2fa5c 700d8052: mov w16, #0x6b */
    w16 = (uint32_t)(0x6bU);
    /* 0x2fa60 0801100a: and w8, w8, w16 */
    w8 = (uint32_t)(w8 & w16);
    /* 0x2fa64 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fa68 086d1a52: eor w8, w8, #0xffffffc3 */
    w8 = (uint32_t)(w8 ^ 0xffffffc3U);
    /* 0x2fa6c 88ee0039: strb w8, [x20, #0x3b] */
    axs_squidresettingssavefix_path_buffer[59] = (uint8_t)w8;
    /* 0x2fa70 68f24039: ldrb w8, [x19, #0x3c] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[60]);
    /* 0x2fa74 a9088052: mov w9, #0x45 */
    w9 = (uint32_t)(0x45U);
    /* 0x2fa78 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2fa7c 88f20039: strb w8, [x20, #0x3c] */
    axs_squidresettingssavefix_path_buffer[60] = (uint8_t)w8;
    /* 0x2fa80 68f64039: ldrb w8, [x19, #0x3d] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[61]);
    /* 0x2fa84 8901280a: bic w9, w12, w8 */
    w9 = (uint32_t)(w12 & ~ w8);
    /* 0x2fa88 08010e0a: and w8, w8, w14 */
    w8 = (uint32_t)(w8 & w14);
    /* 0x2fa8c 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fa90 88f60039: strb w8, [x20, #0x3d] */
    axs_squidresettingssavefix_path_buffer[61] = (uint8_t)w8;
    /* 0x2fa94 68fa4039: ldrb w8, [x19, #0x3e] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[62]);
    /* 0x2fa98 490a8052: mov w9, #0x52 */
    w9 = (uint32_t)(0x52U);
    /* 0x2fa9c 0801094a: eor w8, w8, w9 */
    w8 = (uint32_t)(w8 ^ w9);
    /* 0x2faa0 88fa0039: strb w8, [x20, #0x3e] */
    axs_squidresettingssavefix_path_buffer[62] = (uint8_t)w8;
    /* 0x2faa4 68fe4039: ldrb w8, [x19, #0x3f] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[63]);
    /* 0x2faa8 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2faac 29051d12: and w9, w9, #0x18 */
    w9 = (uint32_t)(w9 & 0x18U);
    /* 0x2fab0 08751b12: and w8, w8, #0xffffffe7 */
    w8 = (uint32_t)(w8 & 0xffffffe7U);
    /* 0x2fab4 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fab8 08010a4a: eor w8, w8, w10 */
    w8 = (uint32_t)(w8 ^ w10);
    /* 0x2fabc 88fe0039: strb w8, [x20, #0x3f] */
    axs_squidresettingssavefix_path_buffer[63] = (uint8_t)w8;
    /* 0x2fac0 68024139: ldrb w8, [x19, #0x40] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[64]);
    /* 0x2fac4 08010b4a: eor w8, w8, w11 */
    w8 = (uint32_t)(w8 ^ w11);
    /* 0x2fac8 88020139: strb w8, [x20, #0x40] */
    axs_squidresettingssavefix_path_buffer[64] = (uint8_t)w8;
    /* 0x2facc 68064139: ldrb w8, [x19, #0x41] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[65]);
    /* 0x2fad0 08151e52: eor w8, w8, #0xfc */
    w8 = (uint32_t)(w8 ^ 0xfcU);
    /* 0x2fad4 88060139: strb w8, [x20, #0x41] */
    axs_squidresettingssavefix_path_buffer[65] = (uint8_t)w8;
    /* 0x2fad8 680a4139: ldrb w8, [x19, #0x42] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[66]);
    /* 0x2fadc 0900280a: bic w9, w0, w8 */
    w9 = (uint32_t)(w0 & ~ w8);
    /* 0x2fae0 0801010a: and w8, w8, w1 */
    w8 = (uint32_t)(w8 & w1);
    /* 0x2fae4 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fae8 880a0139: strb w8, [x20, #0x42] */
    axs_squidresettingssavefix_path_buffer[66] = (uint8_t)w8;
    /* 0x2faec 680e4139: ldrb w8, [x19, #0x43] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[67]);
    /* 0x2faf0 6900280a: bic w9, w3, w8 */
    w9 = (uint32_t)(w3 & ~ w8);
    /* 0x2faf4 0801040a: and w8, w8, w4 */
    w8 = (uint32_t)(w8 & w4);
    /* 0x2faf8 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fafc 880e0139: strb w8, [x20, #0x43] */
    axs_squidresettingssavefix_path_buffer[67] = (uint8_t)w8;
    /* 0x2fb00 68124139: ldrb w8, [x19, #0x44] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[68]);
    /* 0x2fb04 690a8052: mov w9, #0x53 */
    w9 = (uint32_t)(0x53U);
    /* 0x2fb08 0901092a: orr w9, w8, w9 */
    w9 = (uint32_t)(w8 | w9);
    /* 0x2fb0c 8a158052: mov w10, #0xac */
    w10 = (uint32_t)(0xacU);
    /* 0x2fb10 4801282a: orn w8, w10, w8 */
    w8 = (uint32_t)(w10 | ~ w8);
    /* 0x2fb14 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2fb18 e803282a: mvn w8, w8 */
    w8 = (uint32_t)(~w8);
    /* 0x2fb1c 88120139: strb w8, [x20, #0x44] */
    axs_squidresettingssavefix_path_buffer[68] = (uint8_t)w8;
    /* 0x2fb20 68164139: ldrb w8, [x19, #0x45] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[69]);
    /* 0x2fb24 09010f2a: orr w9, w8, w15 */
    w9 = (uint32_t)(w8 | w15);
    /* 0x2fb28 a800282a: orn w8, w5, w8 */
    w8 = (uint32_t)(w5 | ~ w8);
    /* 0x2fb2c 2801080a: and w8, w9, w8 */
    w8 = (uint32_t)(w9 & w8);
    /* 0x2fb30 e803282a: mvn w8, w8 */
    w8 = (uint32_t)(~w8);
    /* 0x2fb34 88160139: strb w8, [x20, #0x45] */
    axs_squidresettingssavefix_path_buffer[69] = (uint8_t)w8;
    /* 0x2fb38 681a4139: ldrb w8, [x19, #0x46] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[70]);
    /* 0x2fb3c 08791d52: eor w8, w8, #0xfffffffb */
    w8 = (uint32_t)(w8 ^ 0xfffffffbU);
    /* 0x2fb40 881a0139: strb w8, [x20, #0x46] */
    axs_squidresettingssavefix_path_buffer[70] = (uint8_t)w8;
    /* 0x2fb44 681e4139: ldrb w8, [x19, #0x47] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[71]);
    /* 0x2fb48 e903282a: mvn w9, w8 */
    w9 = (uint32_t)(~w8);
    /* 0x2fb4c 29751a12: and w9, w9, #0xffffffcf */
    w9 = (uint32_t)(w9 & 0xffffffcfU);
    /* 0x2fb50 08051c12: and w8, w8, #0x30 */
    w8 = (uint32_t)(w8 & 0x30U);
    /* 0x2fb54 2801082a: orr w8, w9, w8 */
    w8 = (uint32_t)(w9 | w8);
    /* 0x2fb58 881e0139: strb w8, [x20, #0x47] */
    axs_squidresettingssavefix_path_buffer[71] = (uint8_t)w8;
    /* 0x2fb5c 68224139: ldrb w8, [x19, #0x48] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[72]);
    /* 0x2fb60 0801114a: eor w8, w8, w17 */
    w8 = (uint32_t)(w8 ^ w17);
    /* 0x2fb64 88220139: strb w8, [x20, #0x48] */
    axs_squidresettingssavefix_path_buffer[72] = (uint8_t)w8;
    /* 0x2fb68 68264139: ldrb w8, [x19, #0x49] */
    w8 = (uint32_t)(axs_squidresettingssavefix_path_ciphertext[73]);
    /* 0x2fb6c 08110052: eor w8, w8, #0x1f */
    w8 = (uint32_t)(w8 ^ 0x1fU);
    /* 0x2fb70 88260139: strb w8, [x20, #0x49] */
    axs_squidresettingssavefix_path_buffer[73] = (uint8_t)w8;
}
