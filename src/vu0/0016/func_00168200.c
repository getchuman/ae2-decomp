#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_bigyel.h"

s128 name_table_value(s32, s128);
void func_001682C8(s32, s128, f32, f32, f32, f32);
s128 player_place(void);
extern M2C_UNK D_004F3E30[];

void func_00168200(BossBigyel *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    if (low_float(pcpyud_a0(player_place())) <= 332.5f) {
        func_001682C8((s32) self, name_table_value(temp_s0, M2C_FIELD((void *)D_004F3E30, s128 *, 0)), 4.0f, 1.0f, 0.2f, 40.0f);
    }
}
