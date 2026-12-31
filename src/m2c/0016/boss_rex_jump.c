#include "common.h"
#include "m2c_macros.h"

void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 boss_motion(s32);
void boss_set_place(s32, s128);
s128 name_table_value(s32, s128);
void func_00138FA8(s32, s32);
void func_00139450(s32, s32, s32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void func_001398D0(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139AB0(s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004F2FC0[];
extern M2C_UNK D_004F2FD0[];
extern M2C_UNK D_004F2FE0[];
extern M2C_UNK D_004F2FF0[];

void boss_rex_jump(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 8);
    temp_s0 = M2C_FIELD(arg1, s32 *, 0);
    switch (temp_v1) {
    case 0:
        func_00139A10(temp_s0, 120.0f, 6.0f);
        func_001398D0(temp_s0, M2C_FIELD(arg1, s128 *, 0x190), func_00139A80(temp_s0), 0);
        func_00138FA8(temp_s0, 0);
        boss_turn_to(temp_s0, M2C_FIELD(arg1, s128 *, 0x190));
        boss_turn(temp_s0, 180.0f);
        boss_set_motion(temp_s0, M2C_FIELD(arg1, s128 *, 0x120), -1);
        sound_play(0x25B2);
        M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00139AB0(temp_s0) == 0) {
            boss_set_place(temp_s0, M2C_FIELD(arg1, s128 *, 0x190));
            func_00137CF8(temp_s0, M2C_FIELD(arg1, s128 *, 0x130), 1, 5);
            effect_make(M2C_FIELD((void *)D_004F2FC0, s128 *, 0), name_table_value(temp_s0, M2C_FIELD((void *)D_004F2FD0, s128 *, 0)));
            effect_make(M2C_FIELD((void *)D_004F2FE0, s128 *, 0), name_table_value(temp_s0, M2C_FIELD((void *)D_004F2FF0, s128 *, 0)));
            camera_shake(0.99999995f, 12.0f, 0.0f, 0x1E);
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
            return;
        }
        return;
    case 2:
        if (boss_motion(temp_s0) == 0) {
            func_00139450(temp_s0, 0, 0);
            func_0017CA68(arg1 + 4, 0);
            return;
        }
        break;
    }
}
