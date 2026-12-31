#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_bigyel.h"

s128 name_table_value(s32, s128);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128);
s128 vec_turn_y(s128, f32);
extern M2C_UNK D_004F3E90[];
extern M2C_UNK D_004F3EA0[];
extern M2C_UNK D_004F3EB0[];
extern M2C_UNK D_004F3EC0[];

s128 func_00168680(BossBigyel *self, s128 arg1) {
    f32 temp_f20;
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s2;

    temp_s2 = self->unk0;
    temp_s0_2 = name_table_value(temp_s2, M2C_FIELD((void *)D_004F3E90, s128 *, 0));
    temp_f20 = angle_between_flat(direction_between_flat(temp_s0_2, name_table_value(temp_s2, M2C_FIELD((void *)D_004F3EA0, s128 *, 0))), self->unkB80);
    temp_s0 = vec_turn_y(vec_sub(arg1, name_table_value(temp_s2, M2C_FIELD((void *)D_004F3EB0, s128 *, 0))), temp_f20 * 0.4f * 0.017453291f);
    return vec_sub(vec_add(temp_s0, name_table_value(temp_s2, M2C_FIELD((void *)D_004F3EC0, s128 *, 0))), arg1);
}
