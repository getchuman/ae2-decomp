#include "common.h"
#include "m2c_macros.h"
#include "objects/saru_usi.h"

s32 func_001DA978(s32);
s32 camera_set_motion(s32, s32, s32, f32);

void func_00361DF0(SaruUsi *self) {
    camera_set_motion(-2, 3, func_001DA978(self->unk7214), 120.0f);
}
