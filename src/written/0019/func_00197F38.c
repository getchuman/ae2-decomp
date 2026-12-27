#include "common.h"

void func_00197F38(u8 *lead, u8 *trail) {
    /* Keep the lead byte in v1 as it is normalized. */
    register u8 c __asm__("$3");
    /* Preserve the full character code until the store. */
    register s32 code __asm__("$2");
    if (*trail < 0x9F) {
        c = *lead;
        if (c < 0xA0) {
            c -= 0x81;
            code = c * 2 + 0xA1;
        } else {
            c -= 0xE0;
            code = c * 2 + 0xDF;
        }
        *lead = code;
        if (*trail >= 0x80) {
            *trail -= 1;
        }
        *trail += 0x61;
    } else {
        c = *lead;
        if (c < 0xA0) {
            c -= 0x81;
            code = c * 2 + 0xA2;
        } else {
            c -= 0xE0;
            code = c * 2 + 0xE0;
        }
        *lead = code;
        *trail += 2;
    }
}
