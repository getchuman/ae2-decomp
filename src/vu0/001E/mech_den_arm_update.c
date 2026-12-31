#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s128 body_place(s32);
s128 body_direction(s32);
extern f32 D_00553740[];

void mech_den_arm_update(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s128 temp_s1;
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg1, s32 *, 8);
    temp_s1 = body_place(temp_s0);
    temp_s0_2 = body_direction(temp_s0);
    object_set_position(arg0, vec_sub(temp_s1, pcpyld_0b(pextlw_a0(D_00553740[0]))));
    object_set_direction(arg0, temp_s0_2);
    M2C_FIELD(arg1, s128 *, 0x20) = (s128) 0;
}
