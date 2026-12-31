#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void boss_sound_play(s32, s32);
s32 boss_motion(s32);
s32 func_00137E70(s32);
s128 name_table_value(s32, s128);
s32 boss_turn_toward(s32, s128, f32);
s32 func_0013A940(s32, s128, s128, f32);
void func_00156708(s32, s32, s32, s32);
void func_00156B10(s32);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 func_001C4A90(s32, s32, s32);
void func_001C4BB8(s32, s128, s128);
void func_001C4CB8(s32);
void func_001C4CE8(s32, s128, s128);
extern M2C_UNK D_004F09C8[];
extern M2C_UNK D_004F09E0[];
extern M2C_UNK D_004F09F0[];
extern M2C_UNK D_004F0A00[];
extern M2C_UNK D_004F0A10[];
extern M2C_UNK D_004F0A20[];
extern M2C_UNK D_004F0A30[];

void func_001556E8(s32 arg0, s32 arg1) {
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_s0_3;
    s32 temp_s2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s2 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00156708(arg1, 0x15, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x640) = func_001C4A90(6, 4, (s32) (void *)D_004F09C8);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        boss_turn_toward(temp_s2, player_place(), 4.0f);
        temp_s0 = name_table_value(temp_s2, M2C_FIELD((void *)D_004F09E0, s128 *, 0));
        func_001C4BB8(M2C_FIELD(arg1, s32 *, 0x640), temp_s0, name_table_value(temp_s2, M2C_FIELD((void *)D_004F09F0, s128 *, 0)));
        func_001C4CE8(M2C_FIELD(arg1, s32 *, 0x640), vec_words(0, 0x28, 0x64, 0x8C), vec_words(0, 0, 0xC8, 0x5A));
        if (boss_motion(temp_s2) == 0) {
            func_00156708(arg1, 0x16, 1, 0);
            sound_play(M2C_FIELD(arg1, s32 *, 0x3EC));
            boss_sound_play(temp_s2, (s128) M2C_FIELD(arg1, s32 *, 0x384));
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        }
        break;
    case 2:
        temp_s0_2 = name_table_value(temp_s2, M2C_FIELD((void *)D_004F0A00, s128 *, 0));
        func_001C4BB8(M2C_FIELD(arg1, s32 *, 0x640), temp_s0_2, name_table_value(temp_s2, M2C_FIELD((void *)D_004F0A10, s128 *, 0)));
        if (func_00137E70(temp_s2) < 0x1F) {
            temp_s0_3 = name_table_value(temp_s2, M2C_FIELD((void *)D_004F0A20, s128 *, 0));
            if (func_0013A940(temp_s2, temp_s0_3, name_table_value(temp_s2, M2C_FIELD((void *)D_004F0A30, s128 *, 0)), 10.0f) != 0) {
                func_00156B10(arg1);
            }
        }
        if (boss_motion(temp_s2) == 0) {
            func_0017CA68(arg1 + 4, 1);
            func_001C4CB8(M2C_FIELD(arg1, s32 *, 0x640));
            return;
        }
        break;
    }
}
