#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_pink.h"

s128 boss_place(s32);
void boss_set_place(s32, s128);
s128 name_table_value(s32, s128);
s32 func_0017FF10(s128, s32);
extern M2C_UNK D_004EF870[];

void func_0014F430(BossPink *self) {
    s128 temp_s0;
    s128 temp_s1;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_a0;
    s32 temp_s2;

    temp_s2 = self->unk0;
    if (self->unk46C != 0) {
        goto block_5;
    }
    temp_a0 = self->unk4;
    if (temp_a0 == 7) {
        goto block_3;
    }
    if (temp_a0 != 5) {
        goto block_6;
    }
block_3:
    temp_s1 = boss_place(temp_s2);
    temp_v0 = name_table_value(temp_s2, M2C_FIELD((void *)D_004EF870, s128 *, 0));
    if (func_0017FF10(temp_v0, 3) != 0) {
        goto block_5;
    }
    temp_v0_2 = vec_sub(temp_s1, temp_v0);
    temp_s0 = pcpyld(pcpyud(temp_v0_2, temp_v0_2), pextlw(0.0f, temp_v0_2));
    boss_set_place(temp_s2, vec_add(boss_place(temp_s2), temp_s0));
block_5:
block_6:
    return;
}
