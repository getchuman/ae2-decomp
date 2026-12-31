#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

void func_0013E9D8(s32, s128, s32, s32);
s32 bs_motion_is(s32, s128);
s32 func_0013EE80(s32, s128, f32);
s32 bs_move_forward(s32, f32);
s128 player_place(void);

void func_00152C08(BsBakudancer *self) {
    if (func_0013EE80((s32) self, player_place(), 12.0f) != 0) {
        bs_move_forward((s32) self, self->runSpd);
    }
    if (bs_motion_is((s32) self, self->unk790) == 0) {
        func_0013E9D8((s32) self, self->unk790, -1, 0);
    }
}
