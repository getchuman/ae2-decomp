#include "common.h"
#include "m2c_macros.h"

s32 player_first(void);
void stage_object_step(s32, s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033C378(s32, s32, s32);
void func_0033C398(s32, s32, s32);
s32 func_0033DFE0(s32, s32, s32);
s32 func_0033E2B0(s32, s32, s32);

s128 travel_sprite_step(s32 arg0, s32 arg1, s128 arg2) {
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033BA90(arg0, arg1);
    if (M2C_FIELD(arg1, s32 *, 0x2E4) != 0) {
        goto block_3;
    }
    if (!(M2C_FIELD(player_first(), f32 *, 0x14) < 10.0f)) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0x2E4) = 1;
block_3:
    func_0033C378(arg1, (s32) func_0033DFE0, arg1);
    func_0033C398(arg1, (s32) func_0033E2B0, arg1);
    return 0;
}
