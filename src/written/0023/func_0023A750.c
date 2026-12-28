#include "common.h"
#include "mmi.h"

extern u16 *func_00224510(s32);

s128 func_0023A750(s32 arg0) {
    volatile s128 bounds;
    u16 *rect;
    u8 id = arg0 & 0xFF;

    switch (id) {
    case 0x80:
        rect = func_00224510(0x1B);
        bounds = vec_words(rect[2], rect[3], rect[4], rect[5]);
        break;
    case 0x81:
        rect = func_00224510(0x1D);
        bounds = vec_words(rect[2], rect[3], rect[4], rect[5]);
        break;
    case 0x82:
        rect = func_00224510(0x1C);
        bounds = vec_words(rect[2], rect[3], rect[4], rect[5]);
        break;
    case 0x83:
        rect = func_00224510(0x1E);
        bounds = vec_words(rect[2], rect[3], rect[4], rect[5]);
        break;
    case 0x84:
        bounds = vec_words(0xA0, 0x41, 0x1E, 0x1E);
        break;
    default:
        bounds = vec_words((id & 0xF) << 5, ((id >> 4) << 5) + 1, 0x1E, 0x1E);
        break;
    }
    return bounds;
}
