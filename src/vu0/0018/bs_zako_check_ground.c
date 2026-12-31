#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/bs_zako.h"

s128 bs_place(s32);
void func_0013EB78(s32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
void func_0017CA68(s32, s32);
s32 map_blocks_line(s128, s128);
void object_remove(s32);

void bs_zako_check_ground(s32 arg0, BsZako *self) {
    f32 temp_s1;
    s128 temp_a0;
    s128 temp_a0_2;
    s128 temp_a0_3;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_a0_4;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;

    temp_s1 = self->size;
    temp_v0 = bs_place((s32) self);
    temp_a0 = temp_v0;
    temp_s5 = map_blocks_line(temp_a0, vec_add(temp_a0, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_v0_2 = ppacw(0.0f, temp_s1);
    temp_a0 = vec_add(temp_v0, ppacwn(temp_v0_2, temp_v0_2));
    temp_s4 = map_blocks_line(temp_a0, vec_add(temp_a0, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_a0_2 = vec_add(temp_v0, vec_set(-temp_s1, 0.0f, temp_s1, 0.0f));
    temp_s3 = map_blocks_line(temp_a0_2, vec_add(temp_a0_2, pcpyld_0b(pextlw_a0(-5.0f))));
    temp_a0_3 = vec_add(temp_v0, vec_set(temp_s1, 0.0f, 0.0f, 0.0f));
    temp_a0_4 = map_blocks_line(temp_a0_3, vec_add(temp_a0_3, pcpyld_0b(pextlw_a0(-5.0f))));
    if (((self->unk730) != 0) && ((self->unk730) != 4) && ((self->fallOnce == 0) || (0 == self->unk8D4)) && (temp_s5 == 0) && (temp_s4 == 0) && (temp_s3 == 0) && (temp_a0_4 == 0) && (func_0013ED70((s32) self) == 0)) {
        func_0013EB78((s32) self);
        func_0013ECF8((s32) self, 0.0f, -0.098f, 0.0f, 0.0f);
        self->unk8D4 = 1;
    }
    if (self->unk3BC <= -10.0f) {
        func_0017CA68((s32) self + 0x730, 5);
        object_remove(arg0);
    }
}
