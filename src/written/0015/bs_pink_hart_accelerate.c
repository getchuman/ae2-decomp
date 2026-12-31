#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct { u8 pad0[0x2E0]; s128 place; u8 pad2F0[0x10]; s128 way; s128 unk310; u8 pad320[4]; f32 speed; u8 pad328[8]; s128 step; } Thing;

void bs_pink_hart_accelerate(Thing *arg0) {
    arg0->speed += PER_FRAME(0.04f);
    arg0->step = vec_scale(arg0->way, PER_FRAME(arg0->speed));
    arg0->unk310 = arg0->place = vec_add(arg0->place, arg0->step);
}
