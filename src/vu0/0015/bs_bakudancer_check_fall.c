#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_bakudancer.h"

s128 bs_place(s32);
void func_0013EB78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
s32 map_blocks_line(s128, s128);

void bs_bakudancer_check_fall(s32 arg0, BsBakudancer *self) {
    s128 temp_s1;
    s128 temp_v1;
    temp_s1 = vec_add(bs_place((s32) self), vec_with_y(((s128) 0), -5.0f));
    if (((u32) (self->unk730 - 1) < 2U) && (map_blocks_line(bs_place((s32) self), temp_s1) == 0) && (func_0013ED70((s32) self) == 0)) {
        func_0013EB78((s32) self);
        func_0013ECF8((s32) self, 0.0f, -0.098f, 0.0f, 0.0f);
    }
}
