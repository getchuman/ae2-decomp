#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/mech_den.h"

void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s128 body_place(s32);
s128 body_direction(s32);
extern f32 D_00553740[];

void mech_den_update(s32 arg0, MechDen *self) {
    s128 temp_s0;
    s128 temp_s1_2;
    s32 temp_s1;

    temp_s1 = self->unk40;
    temp_s0 = body_place(temp_s1);
    temp_s1_2 = body_direction(temp_s1);
    object_set_position(arg0, vec_sub(temp_s0, pcpyld_0b(pextlw_a0(D_00553740[0]))));
    object_set_direction(arg0, temp_s1_2);
}
