#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137B50(s32, s32, s128, f32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_00138B18(s32, s128);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
void func_00180D28(s128, s128, s128, s128);
s128 func_001B79C0(s32);

extern M2C_UNK D_004F4FD0[];
extern M2C_UNK D_004F4FE0[];
extern M2C_UNK D_004F4FF0[];

void func_0016DF10(s32 arg0, s32 arg1) {
    s128 point;
    s128 data;
    s32 actor;
    s32 phase;
    u32 count;

    phase = M2C_FIELD(arg1, s32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (phase) {
    case 0:
        func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x2B0), 1, 0xA);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00137E30(actor, 0x7C) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x548));
        }
        if (func_00137DE8(actor) == 0) {
            count = M2C_FIELD(arg1, u32 *, 0x40);
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x2C0), (s32) (count + (count >> 0x1F)) >> 1);
            func_00137B50(actor, M2C_FIELD(arg1, s32 *, 0x4A8), (s128) 0, 100.0f);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        if ((func_00137E30(actor, 0xE) != 0) || (func_00137E30(actor, 0x38) != 0)) {
            point = func_00138B18(actor, M2C_FIELD((void *)D_004F4FD0, s128 *, 0));
            data = func_0017EF88(M2C_FIELD((void *)D_004F4FE0, s128 *, 0));
            func_00180D28(M2C_FIELD((void *)D_004F4FF0, s128 *, 0), point, vec_with_z((s128) 0, 1.0f), data);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x538));
        }
        if (func_00137DE8(actor) == 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x2D0), 1);
            func_00137C10(actor);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x548));
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        }
        break;
    case 3:
        if (func_00137DE8(actor) == 0) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
