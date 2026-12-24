#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_004F3B70, D_004F3B80;
void func_00137AE0(s32, s32);
void func_00137D50(s32, s128, s32, s32, f32);
s32 func_00137E30(s32, s32);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void func_00180D28(s128, s128, s128, s128);

s32 func_00137DE8(s32);
s32 func_001B79C0(s32);
void func_00166818(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 n, i;

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x210), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x33C));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x37C));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0x104) != 0) {
            n = random_below(M2C_FIELD(arg1, s32 *, 0xB4));
            n = n < M2C_FIELD(arg1, s32 *, 0xB0) ? M2C_FIELD(arg1, s32 *, 0xB0) : n;
            for (i = 0; i < n; i++) {
                func_00180D28(D_004F3B80, func_0017EF88(D_004F3B70), vec_with_z((s128) 0, 1.0f), (s128) 0);
            }
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x3B8));
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_0017CA68(arg1 + 4, 0);
        }
        break;
    }
}
