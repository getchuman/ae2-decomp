#include "common.h"

s32 func_00197E68(s8 *str) {
    /* Keep the signed dispatch key separate from the unsigned character. */
    s8 key = *str;
    s32 result = 0;
    u8 c = *(u8 *)str;

    switch (key) {
    case 0x2E:
        result = 0xA5A1;
        break;
    case 0x28:
        result = 0xCAA1;
        break;
    case 0x29:
        result = 0xCBA1;
        break;
    case 0x3A:
        result = 0xA7A1;
        break;
    case 0x3B:
        result = 0xA8A1;
        break;
    case 0x3D:
        result = 0xE1A1;
        break;
    case 0x5F:
        result = 0xB2A1;
        break;
    default:
        if ((u32)(c - '0') < 10 || (u32)(c - 'A') < 26 || (u32)(c - 'a') < 26) {
            result = ((s8)c << 8) + 0x80A3;
        }
        break;
    }
    return result;
}
