#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

void common_sprite_send_set_pos(s32, s128);
extern M2C_UNK D_003EE860[];

void func_00219DB0(s32 arg0, s128 arg1) {
    common_sprite_send_set_pos(arg0 + 0x490, vec_sub(arg1, M2C_FIELD((void *)D_003EE860, s128 *, 0)));
}
