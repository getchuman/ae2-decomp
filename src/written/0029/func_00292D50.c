#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void mat_face(s32, s128);
s128 direction_turn_towards(s128, s128, f32);
void pipocchi_set_motion(s32, s32, f32);
s32 player_get(s32);

void func_00292D50(s32 arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    VecUnion position;
    s32 temp_s1;
    temp_s1 = player_get(0);
    M2C_FIELD(arg0, s128 *, 0x60) = vec_set(0.0f, 17.5f, 0.0f, 1.0f);

    /* Matching device. The game also keeps a stack copy of this position. */
    position.v = M2C_FIELD(arg0, s128 *, 0x60);
    pipocchi_set_motion(arg0, 0, 0.7f);
    temp_v0 = vec_sub(M2C_FIELD(temp_s1, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x60));
    temp_v0_2 = direction_turn_towards(M2C_FIELD(arg0, s128 *, 0x70), vec_normalize(vec_with_y(temp_v0, 0.0f)), 0.008726646f);
    M2C_FIELD(arg0, s128 *, 0x70) = temp_v0_2;
    mat_face(arg0 + 0xD0, temp_v0_2);
    M2C_FIELD(arg0, s128 *, 0x100) = (s128) M2C_FIELD(arg0, s128 *, 0x60);
    return;
}
