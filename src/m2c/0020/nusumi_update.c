#include "common.h"
#include "m2c_macros.h"
#include "objects/nusumi.h"

void func_00192518(s32, s128);
void object_set_position(s32, s128);
void object_set_direction(s32, s128);
s128 body_place(s32);
s128 body_direction(s32);

void nusumi_update(s32 arg0, Nusumi *self) {
    s128 temp_s0_2;
    s128 temp_s1;
    s32 temp_s0;
    s32 temp_v0;

    temp_s0 = self->unk14;
    temp_s1 = body_place(temp_s0);
    temp_s0_2 = body_direction(temp_s0);
    object_set_position(arg0, temp_s1);
    object_set_direction(arg0, temp_s0_2);
    temp_v0 = self->unk20;
    if (temp_v0 != 0) {
        func_00192518(temp_v0, temp_s1);
    }
}
