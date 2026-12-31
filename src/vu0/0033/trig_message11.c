#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00338F00(s32, s32);
void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);

s128 trig_message11(s32 arg0, s32 arg1, s128 arg2) {
    s32 flags;
    s32 state;
    s32 pad;

    func_0033A368(arg0, arg1);
    flags = stage_object_message11(arg0, arg1);
    if (flags & 1) {
        switch (M2C_FIELD(arg1, s32 *, 0x2D0)) {
        case 0:
            pad = M2C_FIELD(arg1, s32 *, 0x2B8);
            if (pad & 0x20000000) {
                M2C_FIELD(arg1, s32 *, 0x2CC) = (M2C_FIELD(arg1, s32 *, 0x2CC) & 1) ? (M2C_FIELD(arg1, s32 *, 0x2CC) & ~1) : (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
            }
            if (pad & 0x80000000) {
                M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
            }
            M2C_FIELD(arg1, s32 *, 0x2D0) = 1;
        case 1:
            if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
                M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            }
            break;
        case 2:
            break;
        }
        if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) != 0 && (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x01000000)) {
            M2C_FIELD(arg1, s32 *, 0x2B4) |= 1;
        }
    }
    if ((flags & 2) && (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x80)) {
        M2C_FIELD(arg1, s32 *, 0x2CC) = (M2C_FIELD(arg1, s32 *, 0x2CC) | 0x20000000) & ~1;
        func_00338F00(arg0, arg1);
    }
    return 0;
}
