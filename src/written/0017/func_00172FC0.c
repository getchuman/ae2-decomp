#include "packed_interleave.h"
#include "packed_halves.h"
#include "m2c_macros.h"

s128 func_00138B18(s32, s128);
void func_0013EB08(s32, s128, s32, s32, s32, f32, f32, f32);
s128 func_0013E6B0(s32);
s128 func_0017CCA8(s128, s128, f32);
void func_0013E848(s32, s128);
s32 func_0013EBB8(s32);
void func_0013EF50(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
s128 func_001B79C0(s32);
void func_0017CA68(s32, s32);

extern f32 D_0052D378;
extern f32 D_0052D37C;
extern s128 D_004F5B70[];

void func_00172FC0(s32 arg0, s32 actor) {
    switch (M2C_FIELD(actor, s32 *, 0x734)) {
    case 0: {
        s128 pos;
        M2C_FIELD(actor, s32 *, 0xA60) = 0;
        pos = func_00138B18(M2C_FIELD(actor, s32 *, 0x404), M2C_FIELD(actor, s128 *, 0xA30));
        func_0013EB08(actor, pos, 0, 0, 0, 1.0f, D_0052D378, 0.0f);
        M2C_FIELD(actor, s32 *, 0x734)++;
        break;
    }
    case 1: {
        /* Keep the Z axis construction in the original packed registers. */
        s128 zero = 0;
        register s128 high __asm__("$18");
        register s128 axis __asm__("$5");
        s32 one;
        s128 dir = func_0013E6B0(actor);
        packed_upper_to(axis, zero);
        high = axis;
        one = 0x3F800000;
        packed_interleave_into(axis, one);
        packed_join_to(axis, prot3w(axis), zero);
        func_0013E848(actor, func_0017CCA8(dir, axis, D_0052D37C));
        if (!func_0013EBB8(actor)) {
            packed_join_to(axis, prot3w(pextlw(one, high)), zero);
            func_0013E848(actor, axis);
            func_0013EF50(actor, D_004F5B70[0]);
            func_0013E9D8(actor, M2C_FIELD(actor, s128 *, 0x7D0), 1, 0);
            func_001B79C0(M2C_FIELD(actor, s32 *, 0x9BC));
            M2C_FIELD(actor, s32 *, 0x734)++;
        }
        break;
    }
    case 2:
        func_0017CA68(actor + 0x730, 0);
        break;
    }
}
