#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(s32, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s32 func_00138ED0(s32);
void func_0016FBC0(s32, s32, s32);
s32 func_0016FBF0(s32, s32);
s32 func_0016FC10(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_004F5000[];
extern M2C_UNK D_004F5010[];

void func_0016E118(s32 arg0, s32 arg1) {
    s32 actor;
    s32 level;
    s32 index;
    s32 remaining;
    s32 side;
    s32 action;
    u32 phase;
    void *state;

    phase = M2C_FIELD(arg1, u32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (phase) {
    case 0:
        func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x340), 1, 0xA);
        func_0016FC50(arg1, 0, 4, 1, 0xA);
        func_0016FC50(arg1, 1, 4, 1, 0xA);
        func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x4B8));
    advance:
        M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        return;
    case 1:
        if ((func_00137E30(actor, 0x46) != 0) || (func_00137E30(actor, 0x64) != 0) || (func_00137E30(actor, 0x82) != 0) || (func_00137E30(actor, 0xA0) != 0)) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5A8));
            func_002812C0(M2C_FIELD((void *)D_004F5000, s128 *, 0), func_0016FCA8(arg1, 1), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if ((func_00137E30(actor, 0x55) != 0) || (func_00137E30(actor, 0x73) != 0) || (func_00137E30(actor, 0x91) != 0)) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5A8));
            func_002812C0(M2C_FIELD((void *)D_004F5010, s128 *, 0), func_0016FCA8(arg1, 0), vec_with_z((s128) 0, 1.0f), 1.0f);
        }
        if (func_00137DE8(actor) == 0) {
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x300), -1, 0xA);
            func_0016FBC0(arg1, 0, 6);
            func_0016FBC0(arg1, 1, 6);
            M2C_FIELD(arg1, s32 *, 0x5F4) = 0;
            level = 5 - (func_00138ED0(actor) / 20);
            state = (void *)(arg1 + 8);
            index = (level < 0) ? 0 : level;
            if (index >= 5) {
                index = 4;
            }
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(((index * 4) + state), s32 *, 0x5F0) * 2);
            M2C_FIELD(state, s32 *, 0) = (s32) (M2C_FIELD(state, s32 *, 0) + 1);
            return;
        }
    default:
        return;
    case 2:
        if (func_0016FBF0(arg1, M2C_FIELD(arg1, s32 *, 0x5F4)) != 0) {
            side = M2C_FIELD(arg1, s32 *, 0x5F4);
            action = 1;
            func_0016FBC0(arg1, side, action);
            goto advance;
        }
        break;
    case 3:
        if (func_0016FC10(arg1, M2C_FIELD(arg1, s32 *, 0x5F4)) != 0) {
            goto advance;
        }
        break;
    case 4:
        M2C_FIELD(arg1, s32 *, 0x5F4) = (s32) (M2C_FIELD(arg1, s32 *, 0x5F4) ^ 1);
        remaining = M2C_FIELD(arg1, s32 *, 0xC) - 1;
        M2C_FIELD(arg1, s32 *, 0xC) = remaining;
        if (remaining <= 0) {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (phase + 1);
            return;
        }
        M2C_FIELD(arg1, u32 *, 8) = 2U;
        return;
    case 5:
        if ((func_0016FBF0(arg1, 0) != 0) && (func_0016FBF0(arg1, 1) != 0)) {
            func_0016FBC0(arg1, 0, 7);
            side = 1;
            action = 7;
            func_0016FBC0(arg1, side, action);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
            return;
        }
        break;
    case 6:
        if ((func_0016FBF0(arg1, 0) != 0) && (func_0016FBF0(arg1, 1) != 0)) {
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
