#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s128 name_table_value(s32, s128);
void func_001C4BB8(s32, s128, s128);
extern s128 D_004F2D00[];
extern s128 D_004F2D10[];
extern s128 D_004F2D20[];
extern s128 D_004F2D30[];

void func_00161610(BossRed *self) {
    s128 temp_s0;
    s128 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = self->unk0;
    if (self->unk818 != -1) {
        temp_s0 = name_table_value(temp_s2, D_004F2D00[0]);
        func_001C4BB8(self->unk818, temp_s0, name_table_value(temp_s2, D_004F2D10[0]));
        temp_s1 = self->unk81C;
        temp_s0_2 = name_table_value(temp_s2, D_004F2D20[0]);
        func_001C4BB8(temp_s1, temp_s0_2, name_table_value(temp_s2, D_004F2D30[0]));
    }
}
