#include "packed_halves.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001377D8(s32, s128);
void func_00137808(s32, s128, s128);
void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s128 func_00138B18(s32, s128);
s32 func_00138F50(s32);
void func_0013C3C8(s32, s128, s128, s32);
s32 func_0013CFE0(s32);
void func_0013D278(s32, s32);
void func_0013D440(s32, s128, s128, s128, f32);
void func_0013D548(s32, s128);
void func_0013E6B8(s32, s128);
s32 func_0016FB80(s32, s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
s32 func_00170660(s32);
void func_00170B10(s32, s32);
void func_00171768(s32);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
void func_0017F720(void);
s128 func_001B79C0(s32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);

extern s128 D_004F4930;
extern s128 D_004F4940;
extern s128 D_004F4950;
extern s128 D_004F4960;
extern s128 D_004F4970;
extern s128 D_004F4980;
extern s128 D_004F4990;
extern s128 D_004F49A0;
extern s128 D_004F49B0;
extern s128 D_004F49C0;
extern s128 D_004F49D0;
extern s128 D_004F49E0;
extern s128 D_004F49F0;
extern s128 D_004F4A00;
extern s128 D_004F4A10;
extern s128 D_004F4A20;
extern s128 D_004F4A30;
extern s128 D_004F4A40;
extern s128 D_004F4A50;
extern s128 D_004F4A60;
extern s128 D_004F4A70;
extern s128 D_004F4A80;
extern s128 D_004F4A90;
extern s128 D_004F4AA0;
extern s128 D_004F4AB0;
extern s128 D_004F4AC0;
extern s128 D_004F4AD0;
extern s128 D_004F4AE0;
extern s128 D_004F4AF0;
extern s128 D_004F4B00;
extern s128 D_004F4B10;
extern s128 D_004F4B20;
extern s128 D_004F4B30;
extern s128 D_004F4B40;
extern s128 D_004F4B50;
extern s128 D_004F4B60;
extern s128 D_004F4B70;
extern s128 D_004F4B80;
extern s128 D_004F4B90;
extern s128 D_004F4BA0;
extern s128 D_004F4BB0;
extern s128 D_004F4BC0;
extern s128 D_004F4BD0;
extern s128 D_004F4BE0;
extern s128 D_004F4BF0;
extern s128 D_004F4C00;
extern s128 D_004F4C10;
extern s128 D_004F4C20;
extern s128 D_004F4C30;
extern s128 D_004F4C40;
extern s128 D_004F4C50;
extern s128 D_004F4C60;
extern s128 D_004F4C70;

/* Matching devices: construct the third vector argument in a2 on each call
   and retain the mode across the update in s3. */
static inline s128 axis_z(s128 zero, f32 z) {
    register s128 high __asm__("$6");
    packed_upper_to(high, zero);
    high = pextlw(z, high);
    high = prot3w(high);
    return pcpyld(high, zero);
}

void func_0016C150(s32 arg0, s32 arg1) {
    s32 current;
    s32 choice;
    s32 actor;
    register s32 mode __asm__("$19");
    s32 status;
    u32 phase;

    phase = M2C_FIELD(arg1, u32 *, 8);
    actor = M2C_FIELD(arg1, s32 *, 0);
    switch (phase) {
    case 0:
        if (func_0013CFE0(actor) != 0) {
            func_0017CA68(arg1 + 4, 4);
        } else {
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        func_0017F720();
        func_00137C10(actor);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x5AC));
        return;
    case 1:
        func_0013CFE0(actor);
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 0) {
            func_002812C0(D_004F4930, func_00138B18(actor, D_004F4940), vec_with_x((s128) 0, -1.0f), 1.0f);
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x2E0), 1, 0xA);
            func_0013C3C8(actor, D_004F4950, M2C_FIELD(arg1, s128 *, 0x2A0), 1);
            func_00137808(actor, D_004F4960, D_004F4970);
            func_0013D548(actor, D_004F4980);
            choice = random_below(2) != 0 ? 0x49C : 0x4A0;
            func_001B79C0(M2C_FIELD((arg1 + choice), s32 *, 0));
        } else {
            func_002812C0(D_004F4990, func_00138B18(actor, D_004F49A0), vec_with_x((s128) 0, -1.0f), 1.0f);
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x440), 1, 0xA);
            func_00137AE0(actor, M2C_FIELD(((random_below(4) * 4) + arg1), s32 *, 0x4DC));
        }
        mode = M2C_FIELD(arg1, s32 *, 0x5C0);
        if (mode != 1) {
            goto advance;
        }
        func_00171768(arg1);
        current = M2C_FIELD(arg1, s32 *, 0x5C0);
        if (current != mode) {
            goto advance;
        }
        status = func_00138F50(actor);
        if ((status == current) && (M2C_FIELD(arg1, s32 *, 0x1490) == 0)) {
            M2C_FIELD(arg1, s32 *, 0x1490) = status;
            func_001377D8(actor, D_004F49B0);
            func_0013E6B8(func_0016FB80(arg1, 0), D_004F49C0);
            func_0013E6B8(func_0016FB80(arg1, 1), D_004F49D0);
            func_0013D440(actor, D_004F49E0, D_004F49F0, D_004F4A00, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4A10, D_004F4A20, D_004F4A30, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4A40, D_004F4A50, D_004F4A60, (random_unit() * 1.5f) + 0.4f);
            func_002812C0(D_004F4A70, func_00138B18(actor, D_004F4A80), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4A90, func_00138B18(actor, D_004F4AA0), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4AB0, func_00138B18(actor, D_004F4AC0), axis_z((s128) 0, 1.0f), 1.0f);
        }
        if (M2C_FIELD(arg1, s32 *, 0x5C0) != 1) {
            goto advance;
        }
        if ((func_00138F50(actor) == 2) && (M2C_FIELD(arg1, s32 *, 0x148C) == 0)) {
            func_001377D8(actor, D_004F4AD0);
            func_0013E6B8(func_0016FB80(arg1, 0), D_004F4AE0);
            func_0013E6B8(func_0016FB80(arg1, 1), D_004F4AF0);
            func_0013D440(actor, D_004F4B00, D_004F4B10, D_004F4B20, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4B30, D_004F4B40, D_004F4B50, (random_unit() * 1.5f) + 0.4f);
            func_0013D440(actor, D_004F4B60, D_004F4B70, D_004F4B80, (random_unit() * 1.5f) + 0.4f);
            func_002812C0(D_004F4B90, func_00138B18(actor, D_004F4BA0), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4BB0, func_00138B18(actor, D_004F4BC0), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4BD0, func_00138B18(actor, D_004F4BE0), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4BF0, func_00138B18(actor, D_004F4C00), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4C10, func_00138B18(actor, D_004F4C20), axis_z((s128) 0, 1.0f), 1.0f);
            func_002812C0(D_004F4C30, func_00138B18(actor, D_004F4C40), axis_z((s128) 0, 1.0f), 1.0f);
        }
        if (M2C_FIELD(arg1, s32 *, 0x5C0) == 1) {
            M2C_FIELD(arg1, u32 *, 8) = 3U;
        } else {
advance:
            M2C_FIELD(arg1, u32 *, 8)++;
        }
    default:
        return;
    case 2:
        func_00170B10(arg1, 1);
        if (func_00137DE8(actor) == 0) {
            func_00137CD0(actor, M2C_FIELD(arg1, s128 *, 0xE0), 2);
            M2C_FIELD(arg1, u32 *, 8) = 4U;
        }
        break;
    case 3:
        func_00170B10(arg1, 1);
        if (func_00137DE8(actor) == 0) {
            func_00137CF8(actor, M2C_FIELD(arg1, s128 *, 0x430), 1, 0xA);
            func_0016FC50(arg1, 0, 0x13, 1, 0xA);
            func_0016FC50(arg1, 1, 0x13, 1, 0xA);
            func_0013D278(actor, 0x78);
            func_00170660(arg1);
            M2C_FIELD(arg1, u32 *, 8) = (u32) (M2C_FIELD(arg1, u32 *, 8) + 1);
        }
        break;
    case 4:
        if (func_00137E30(actor, 0xEB) != 0) {
            func_002812C0(D_004F4C50, func_001383B8(actor), vec_with_y((s128) 0, 1.0f), 1.0f);
            if (M2C_FIELD(arg1, s32 *, 0x5C0) == 1) {
                func_00137AE0(actor, M2C_FIELD(((random_below(3) * 4) + arg1), s32 *, 0x508));
            }
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x590));
        }
        if (func_00137E30(actor, 0xEC) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x594));
        }
        if (func_00137E30(actor, 0x87) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x58C));
            func_00281290(D_004F4C60, func_0017D058(func_0016FCA8(arg1, 0)));
            func_00281290(D_004F4C70, func_0017D058(func_0016FCA8(arg1, 1)));
        }
        if (func_00137DE8(actor) == 0) {
            if (M2C_FIELD(arg1, s32 *, 0x5C0) == 1) {
                func_0016FC50(arg1, 0, 2, -1, 0xA);
                func_0016FC50(arg1, 1, 2, -1, 0xA);
            }
            func_0017CA68(arg1 + 4, 1);
            return;
        }
        break;
    }
}
