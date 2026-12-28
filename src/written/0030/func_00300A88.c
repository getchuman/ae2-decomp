#include "common.h"
#include "mmi.h"

s32 func_00300F08(s32, s32 *, s32);
s32 func_00300F88(s32, s32);
s32 func_00335970(s128, s128, s32, s32, s32, f32, f32);

s32 func_00300A88(s32 menu, s32 index, s128 input) {
    s32 choices[12];
    s32 result;
    f32 x, y;
    f32 *point;
    /* Matching device: form the entry offset in v0 before adding the menu base. */
    register s32 off __asm__("$2");

    if (index == 0) {
        y = low_float(prot3w(input));
        if (y == 1.0f) return 0;
        if (y == -1.0f) return 0;
        if (low_float(input) == 1.0f) return 0;
    }
    if (index == 1) {
        x = low_float(input);
        if (x == -1.0f) return 1;
        if (low_float(prot3w(input)) == 1.0f) return 1;
        if (!func_00300F88(menu, 0) && x == 1.0f)
            return 1;
    }
    if (index == 11) {
        x = low_float(input);
        if (x == -1.0f) return 11;
        choices[0] = 3; choices[1] = 5; choices[2] = 8;
        choices[3] = 6; choices[4] = 4; choices[5] = 0;
        if (!func_00300F08(menu, choices, 6) && x == 1.0f) return 11;
    }
    if (index == 5) {
        choices[0] = 3; choices[1] = 8; choices[2] = 6;
        choices[3] = 4; choices[4] = 0;
        if (!func_00300F08(menu, choices, 5) && low_float(input) == 1.0f) return 5;
    }
    if (index == 4 && low_float(prot3w(input)) == 1.0f) return 4;

    off = index * 32 + 0x5B0;
    point = (f32 *)(menu + off);
    result = func_00335970(vec_set(point[0], point[1], 0.0f, 1.0f), input,
                           menu + 0x5A0, index, 12, 0.26179934f, 3.0f);
    switch (index) {
    case 11:
        if (func_00300F88(menu, 7) && func_00300F88(menu, 2) && result == 7)
            result = 11;
        break;
    case 7:
        if (func_00300F88(menu, 2) && result == 11)
            result = 7;
        break;
    case 0:
        if (func_00300F88(menu, 4)) result = 4;
        if (func_00300F88(menu, 11) && result == 1) result = 11;
        break;
    case 2:
        if (func_00300F88(menu, 11) &&
            (result == 1 || result == 5 || result == 8 || result == 6))
            result = 11;
        break;
    case 3:
        if (func_00300F88(menu, 11) && result == 1) result = 11;
        break;
    case 1:
        choices[0] = 11; choices[1] = 5; choices[2] = 8; choices[3] = 6;
        if (func_00300F08(menu, choices, 4)) {
            if (result == 0) result = 1;
            if (result == 4) {
                if (func_00300F88(menu, 5)) result = 5;
                if (func_00300F88(menu, 8)) result = 8;
                if (func_00300F88(menu, 6)) result = 6;
            }
        }
        if (func_00300F88(menu, 11) &&
            (result == 2 || result == 3 || result == 5 || result == 8 || result == 4 || result == 6))
            result = 11;
        break;
    case 4:
        if (result == 1) {
            choices[0] = 11; choices[1] = 5; choices[2] = 8; choices[3] = 6;
            if (func_00300F08(menu, choices, 4)) result = 4;
        }
        break;
    }
    return result;
}
