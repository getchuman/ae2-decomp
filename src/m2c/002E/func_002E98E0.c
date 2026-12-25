#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_002E9B20(s32, s32, s32, s32);
s32 func_002E9C10(s32, s32, s32, s32);
s32 func_00317E98(void);
s32 func_0031EE88(void);
extern s32 D_00535A80;

void func_002E98E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 small;

    if (!(func_00317E98() != 0 || (M2C_FIELD(arg1, s32 *, 0x34) & 8) || M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0)) {
        M2C_FIELD(arg4, s32 *, 0x4C) = arg0;
        if (M2C_FIELD(arg2, s32 *, 0xD8) & 2) {
            if (M2C_FIELD(arg1, s32 *, 0x34) & 1) {
                M2C_FIELD(arg1, s32 *, 0x34) |= 0x02000000;
            }
        } else if (M2C_FIELD(arg2, s32 *, 0xD8) & 4) {
            if (M2C_FIELD(arg1, s32 *, 0x34) & 1) {
                M2C_FIELD(arg1, s32 *, 0x34) |= 0x40000000;
            }
        } else {
            if (M2C_FIELD(arg2, s32 *, 0xD8) & 8) {
                if (M2C_FIELD(arg1, s32 *, 0x34) & 3) {
                    M2C_FIELD(arg2, s32 *, 0xD8) &= ~8;
                } else {
                    func_002E9B20(arg0, arg1, arg3, arg2);
                    return;
                }
            }
            if (func_002E9C10(arg0, arg1, arg3, arg2) == 0) {
                if (arg0 == -2) {
                    M2C_FIELD(arg1, s32 *, 0x34) |= 0x04000000;
                } else {
                    small = (u32) arg0 < 2;
                    if (!small || M2C_FIELD(D_00535A80 + arg0 * 0x15790, s32 *, 0x15280) == 1) {
                        if (M2C_FIELD(arg1, s32 *, 0x34) & 1) {
                            M2C_FIELD(arg1, s32 *, 0x34) |= 0x02000000;
                        } else if (M2C_FIELD(arg1, s32 *, 0x34) & 2) {
                            if (small) {
                                M2C_FIELD(arg2, s32 *, 0xD8) |= 2;
                            }
                        } else {
                            func_002E9B20(arg0, arg1, arg3, arg2);
                        }
                    }
                }
            }
        }
    }
}
