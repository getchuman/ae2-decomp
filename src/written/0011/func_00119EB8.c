#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s32 func_001FEE50(s32) __attribute__((pure));
#include "vu0.h"
s32 func_001FE678(s32);
s128 func_00207D60(s32);
s32 func_00192278(s128, s128, s128, s128, f32);
extern s128 D_004E6C50;

typedef struct { s32 w[4]; } Words;

s32 func_00119EB8(s32 arg0) {
    union { Words words; s128 q[1]; } params;
    s32 owner = func_001FEE50(arg0);
    s32 actor = func_001FEE58(arg0);
    s32 motion = func_001FE678(owner);
    /* Matching device: keep the effect pointer in s0 across the motion getter, then load a0. */
    register s128 *basis __asm__("$16");
    register s128 effect __asm__("$4");
    s128 position;
    s32 id;

    params.words = *(Words *)func_001FEE58(arg0);
    basis = &D_004E6C50;
    M2C_FIELD(actor, s128 *, 0) = params.q[0];
    position = func_00207D60(motion);
    effect = *basis;
    id = func_00192278(effect, position, vec_axis_y(), (s128)0, 1.0f);
    M2C_FIELD(actor, s32 *, 0x24) = 0;
    M2C_FIELD(actor, s32 *, 0x20) = id;
    M2C_FIELD(actor, s32 *, 0x28) = 0;
    return 1;
}
