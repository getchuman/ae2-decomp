#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_00138468(s32);
void func_00138470(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_00138ED0(s32);
void func_00138FA8(s32, s32);
void func_00139768(s32);
void func_00139798(s32);
void func_001398D0(f32, s32, s128, s32);
void func_001399C8(s32, f32, f32);
void func_00139A40(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AC8(s32);
s32 func_0013CFE0(s32);
void func_0013D1E8(s32, s128, s32, s32);
void func_0013D278(s32, s32);
s32 func_0013D290(s32);
void func_0013D548(s32, s128);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_00178380(s32);
void func_00178E68(s32);
void func_001791A0(s32, s32);
void func_00179480(s32);
void func_00179848(s32);
void func_001799F0(s32);
void func_0017A2C0(s32);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_002C3A20(s32);

extern M2C_UNK D_004F64B0[];
extern M2C_UNK D_004F64C0[];
extern M2C_UNK D_004F64D0[];
extern M2C_UNK D_004F64E0[];

/* Matching device: keep the upper lanes in v1 and the zero vector and
   destination argument in s3 and s0 across the calls in case 3. */
static inline s128 set_z(s128 vec, f32 z) {
    register s128 high __asm__("$3") = pcpyud(vec, vec);
    high = prot3w(pextlw(z, high));
    return pcpyld(high, vec);
}

void func_00175DD8(s32 arg0, s32 arg1) {
    s128 point;
    s128 zeroHigh;
    register s128 zero __asm__("$19");
    s128 destination;
    register s128 goal __asm__("$16");
    s128 base;
    s32 actor;
    s32 choice;
    s32 sound;
    s32 soundOffset;
    u32 phase;
    s128 pos;

    phase = M2C_FIELD(arg1, u32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (phase) {
    case 0:
        func_002C3A20(0);
        func_00137C10(actor);
        if (M2C_FIELD(arg1, s32 *, 0x59C) != 0) {
            choice = random_below(2) + 2;
            M2C_FIELD(arg1, s32 *, 0x59C) = 0;
            M2C_FIELD(arg1, s32 *, 0x4F4) = choice;
            func_0017CA68(arg1 + 4, 5);
            return;
        }
        func_0017A2C0(arg1);
        func_0013D548(actor, M2C_FIELD((void *)D_004F64B0, s128 *, 0));
        if (func_0013CFE0(actor) != 0) {
            func_0017CA68(arg1 + 4, 7);
        } else {
            if (func_00138ED0(actor) < 0x29) {
                func_001799F0(arg1);
            }
            if (M2C_FIELD(arg1, s32 *, 0x4F0) == 0) {
                M2C_FIELD(arg1, u32 *, 8) = 3U;
            } else {
                M2C_FIELD(arg1, u32 *, 8)++;
            }
        }
        break;
    case 1:
        func_00139768(actor);
        func_0013D1E8(actor, M2C_FIELD(arg1, s128 *, 0x330), 0x168, 0xA);
        func_00139798(actor);
        if (low_float(prot3w(func_001383B8(actor))) > 0.0f) {
            func_001399C8(actor, 0.0f, -0.1f);
        }
        func_001791A0(arg1, 7);
        func_001B79C0(0x171);
        func_00178E68(arg1);
        point = func_00138B18(actor, M2C_FIELD((void *)D_004F64D0, s128 *, 0));
        func_002812C0(M2C_FIELD((void *)D_004F64C0, s128 *, 0), point, func_00138468(actor), 1.0f);
        sound = (random_below(2) == 0) ? ((random_below(2) != 0) ? 0x458 : 0x474) : 0x454;
        func_00137AE0(actor, M2C_FIELD((arg1 + sound), s32 *, 0));
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 2:
        if (func_00137E30(actor, 0x40) != 0) {
            func_001791A0(arg1, 4);
        }
        if (func_00137E30(actor, 0x120) != 0) {
            func_001791A0(arg1, 5);
        }
        if (func_00137E30(actor, 0x154) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137E30(actor, 0x78) != 0) {
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x490));
        }
        if (func_00137E30(actor, 0xDC) != 0) {
            func_00137AE0(actor, M2C_FIELD(arg1, s32 *, 0x45C));
        }
        if ((func_0013D290(actor) == 0) && (func_00137DE8(actor) == 0)) {
            M2C_FIELD(arg1, s32 *, 0x54C) = 0;
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    case 3:
        zero = (s128) 0;
        zeroHigh = pcpyud(zero, zero);
        func_00138470(actor, pcpyld(prot3w(pextlw(1.0f, zeroHigh)), zero));
        func_00179480(arg1);
        func_00178380(arg1);
        func_00139A40(actor, 20.0f, -0.1f);
        func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x380), 1, 0xA);
        if (M2C_FIELD(arg1, s32 *, 0x5A4) != 0) {
            destination = vec_set(0.0f, 0.0f, 70.0f, 0.0f);
            func_0013ECF8(arg1 + 0x5E0, 2.0f, -0.06f, 0.0f, 0.0f);
            func_00179848(arg1);
        } else {
            if (low_float(pcpyud_a0(func_001383B8(actor))) > 0.0f) {
                pos = func_001383B8(actor);
                goal = vec_add(pos, pcpyld(prot3w(pextlw(30.0f, zeroHigh)), zero));
            } else {
                base = func_001383B8(actor);
                goal = set_z(base, 50.0f);
            }
            destination = func_0017D058(goal);
        }
        func_001398D0(func_00139A80(actor), actor, destination, 1);
        func_00138FA8(actor, 0);
        func_001791A0(arg1, 7);
        func_001B79C0(0x171);
        func_00281290(M2C_FIELD((void *)D_004F64E0, s128 *, 0), func_001383B8(actor));
        if (random_below(2) == 0) {
            soundOffset = (random_below(2) != 0) ? 0x458 : 0x474;
        } else {
            soundOffset = 0x454;
        }
        func_00137AE0(actor, M2C_FIELD((arg1 + soundOffset), s32 *, 0));
        M2C_FIELD(arg1, u32 *, 8)++;
        break;
    case 4:
        if (func_00137DE8(actor) == 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x390), -1);
        }
        if (func_00139AC8(actor) != 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0x3A0), 1);
            func_001791A0(arg1, 4);
            sound = (random_below(2) != 0) ? 0x474 : 0x470;
            func_00137AE0(actor, M2C_FIELD((arg1 + sound), s32 *, 0));
            func_0013D278(actor, 0x78);
            M2C_FIELD(arg1, s32 *, 0x5A4) = 0;
            M2C_FIELD(arg1, u32 *, 8)++;
        }
        break;
    case 5:
        if (func_00137E30(actor, 0x40) != 0) {
            func_00139768(actor);
        }
        if (func_00137E30(actor, 0x3C) != 0) {
            func_001791A0(arg1, 2);
        }
        if (func_00137E30(actor, 0x64) != 0) {
            func_001791A0(arg1, 0);
        }
        if (func_00137DE8(actor) == 0) {
            func_0017CA68(arg1 + 4, 4);
        }
        break;
    }
}
