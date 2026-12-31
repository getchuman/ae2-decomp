#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"
#include "version.h"

void bs_set_place(s32, s128);
s32 move_path_step(s32, f32);
s128 func_00200518(s32);

s32 func_00152CC8(BsBakudancer *self) {
    s32 temp_s1;

    temp_s1 = move_path_step(M2C_FIELD((s32) self, s32 *, 0x894), PER_FRAME(4.0f));
    bs_set_place((s32) self, func_00200518(M2C_FIELD((s32) self, s32 *, 0x894)));
    return temp_s1;
}
