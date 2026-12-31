#include "common.h"
#include "m2c_macros.h"

s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
s32 player_hanger_check(s32, s32, f32, f32, f32, f32);
s32 player_hanger_exit(s32);
s128 player_fall(s32, s32, f32, f32);
extern M2C_UNK D_004D4220[];

s32 player_hanger_set(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_004D4220;
    if (arg0 != 0) {
        if (player_hanger_check((s32) (void *)D_004D4220, arg1, fparg0, fparg1, fparg2, fparg3) == 0) {
            player_set_state((s32) (void *)D_004D4220, 0xF);
            return 0;
        }
        goto block_5;
    }
    if (player_hanger_exit((s32) (void *)D_004D4220) != 0) {
block_5:
        return 1;
    }
    M2C_FIELD((void *)D_004D4220, s32 *, 0x510) = 0;
    player_fall((s32) (void *)D_004D4220, 1, 0.0f, 0.0f);
    player_start_motion((s32) (void *)D_004D4220, 0xC, 1.0f, 0);
    M2C_FIELD((void *)D_004D4220, s32 *, 0xFE4) = 0;
    M2C_FIELD((void *)D_004D4220, s8 *, 0x9E1) = 1;
    return 0;
}
