#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 player_climb_check(s32, s32, f32, f32, f32, f32);
s32 player_climb_exit(s32);
extern M2C_UNK D_004D4220[];
s128 player_fall(s32, s32, f32, f32);
s32 player_set_state(s32, s32);
s32 player_jump(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_takeoff(s32, s32);

s32 player_climb_set(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 g = (s32) D_004D4220;

    if (arg0 == 1) {
        if (player_climb_check(g, arg1, fparg0, fparg1, fparg2, fparg3) == 0) {
            player_set_state(g, 0xE);
            return 0;
        }
        return 1;
    }
    if (player_climb_exit(g) == 0) {
        if (arg0 == 2) {
            player_set_takeoff(g, 1);
            player_fall(g, 1, 0.0f, 0.0f);
        } else {
            player_set_takeoff(g, 1);
            M2C_FIELD(g, s32 *, 0x510) = 0;
            player_jump(g, 2);
            player_start_motion(g, 9, 1.0f, 0);
            M2C_FIELD(g, f32 *, 0x9A0) = M2C_FIELD(g, f32 *, 0x8E0) * -0.2f;
            M2C_FIELD(g, f32 *, 0x9A8) = M2C_FIELD(g, f32 *, 0x8E8) * -0.2f;
            M2C_FIELD(g, VecUnion *, 0x8F0).v = M2C_FIELD(g, VecUnion *, 0x9A0).v;
        }
        M2C_FIELD(g, s8 *, 0x9E0) = 1;
        return 0;
    }
    return 1;
}
