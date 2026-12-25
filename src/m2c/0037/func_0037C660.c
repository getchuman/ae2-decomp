#include "common.h"
#include "m2c_macros.h"

s32 func_00378A68(s32);

s32 func_0037C660(s32 arg0, s32 arg1) {
    s32 p = func_00378A68(1);
    s32 r = -1;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0xC) != 0x64685353) {
        return -1;
    }
    for (i = 1; i < 0x80; i++, p += 0xC) {
        if (M2C_FIELD(p, s32 *, 8) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x7C) == -1) {
                M2C_FIELD(p, s32 *, 8) = 3;
                M2C_FIELD(p, s32 *, 4) = (u32) arg1 >> 3;
            } else {
                M2C_FIELD(p, s32 *, 8) = 4;
                M2C_FIELD(p, s32 *, 4) = (u32) arg1 >> 4;
            }
            M2C_FIELD(p, s32 *, 0) = arg0;
            r = i;
            M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x10) + arg0;
            M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x18) + arg0;
            M2C_FIELD(arg0, s32 *, 0x3C) = M2C_FIELD(arg0, s32 *, 0x1C) + arg0;
            M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x20) + arg0;
            M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x24) + arg0;
            break;
        }
    }
    return r;
}
