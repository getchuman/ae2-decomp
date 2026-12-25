#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137CD0(s32, s128, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
f32 func_00138580(s32);
s128 func_00138B18(s32, s128);
s32 func_00138F50(s32);
void func_001392B0(s32, s128);
void func_00139580(s32, f32);
void func_00139768(s32);
void func_0013B3F8(s32);
void func_001589D0(s32);
void func_00158BA8(s32);
void func_00158C70(s32);
void func_0017CA68(s32, s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);
s32 func_001FB4F8(s128, s128, s128, s128, s32, s32);
void func_00137CF8(s32, s128, s32, s32);
extern s128 D_004F1420[];
extern s128 D_004F1430[];
extern s128 D_004F1440[];
#include "script_stack.h"

void func_00157E28(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 boss = func_001DA910(M2C_FIELD(arg1, s32 *, 0x3FC), 0);

    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0x418) = 0;
        func_0013B3F8(who);
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x290), 1);
        func_00139768(who);
        func_00139580(who, 180.0f);
        M2C_FIELD(arg1, f32 *, 0x424) = M2C_FIELD(arg1, f32 *, 0x34);
        M2C_FIELD(arg1, s128 *, 0x430) = 0;
        func_00158BA8(arg1);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x388));
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x48);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137DE8(who) == 0) {
            s32 motion;

            if (random_below(0x64) < 0x32) {
                motion = func_00138580(who) > 0.0f ? 0x24 : 0x25;
            } else {
                motion = 0x23;
            }
            func_00137CD0(who, M2C_FIELD(motion * 0x10 + arg1, s128 *, 0x60), 1);
        }
        if (D_003B20A0.unk44 % M2C_FIELD(arg1, u32 *, 0x4C) == 0 && random_below(0x64) < M2C_FIELD(arg1, s32 *, 0x50) && func_00138F50(who) != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 3;
        }
        if (M2C_FIELD(boss, s32 *, 0x644) == 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (func_00137DE8(who) == 0) {
            func_00158C70(arg1);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    case 3:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x2C0), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (func_00137E30(who, 0x14) != 0 || func_00137E30(who, 0x1E) != 0 || func_00137E30(who, 0x28) != 0 || func_00137E30(who, 0x32) != 0) {
            func_001392B0(who, D_004F1420[0]);
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8) = 1;
        }
        break;
    case 5:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x2D0), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 6:
        if (func_00137E30(who, 0xE) != 0) {
            s128 step = vec_scale(func_00138468(who), -20.0f);
            s128 to = vec_add(func_001383B8(who), step);

            func_001DAC18(func_001FB4F8((s128) 0, func_00138B18(who, D_004F1430[0]), to, D_004F1440[0], 0x16, 0));
        }
        if (func_00137DE8(who) == 0) {
            M2C_FIELD(arg1, s32 *, 8) = 1;
        }
        break;
    }
    func_001589D0(arg1);
}
