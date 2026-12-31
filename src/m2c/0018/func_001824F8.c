#include "common.h"
#include "m2c_macros.h"

void func_0013E9D8(s32, s128, s32, s32);
s32 bs_motion_is(s32, s128);
s32 func_0013EE80(s32, s128, f32);
s32 bs_move_forward(s32, f32);
s128 player_place(void);

void func_001824F8(s32 arg0) {
    if (func_0013EE80(arg0, player_place(), 12.0f) != 0) {
        bs_move_forward(arg0, M2C_FIELD(arg0, f32 *, 0x824));
    }
    if (bs_motion_is(arg0, M2C_FIELD(arg0, s128 *, 0x790)) == 0) {
        func_0013E9D8(arg0, M2C_FIELD(arg0, s128 *, 0x790), -1, 0);
    }
}
