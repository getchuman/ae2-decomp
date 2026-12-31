#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

void bs_set_place(s32, s128);
s32 path_find(s128);
s32 move_path_new(s32, s32);
s128 func_00200518(s32);

void func_00152C80(BsBakudancer *self, s128 arg1) {
    s32 temp_v0;

    temp_v0 = move_path_new(path_find(arg1), 1);
    M2C_FIELD((s32) self, s32 *, 0x894) = temp_v0;
    bs_set_place((s32) self, func_00200518(temp_v0));
}
