#include "common.h"

void func_00197F38(u8 *lead, u8 *trail) {
    if (*trail < 0x9F) {
        if (*lead < 0xA0) {
            *lead -= 0x81;
            *lead *= 2;
            *lead += 0xA1;
        } else {
            *lead -= 0xE0;
            *lead *= 2;
            *lead += 0xDF;
        }
        if (*trail >= 0x80) {
            *trail -= 1;
        }
        *trail += 0x61;
    } else {
        if (*lead < 0xA0) {
            *lead -= 0x81;
            *lead *= 2;
            *lead += 0xA2;
        } else {
            *lead -= 0xE0;
            *lead *= 2;
            *lead += 0xE0;
        }
        *trail += 2;
    }
}
