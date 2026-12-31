#include "common.h"
#include "m2c_macros.h"

s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
s128 name_table_value(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 effect_make(s128, s128);
extern M2C_UNK D_003B32A0[];
extern M2C_UNK D_004F3030[];
extern M2C_UNK D_004F3040[];
extern M2C_UNK D_004F3050[];
extern M2C_UNK D_004F3060[];
extern f32 D_0052D24C;

void func_00164218(s32 arg0) {
    s8 *var_s1;
    f32 temp_f20;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_s3;
    s32 var_s0;
    temp_s3 = M2C_FIELD(arg0, s32 *, 0);
    temp_f20 = D_0052D24C;
    for (var_s0 = 0; var_s0 < 7; var_s0++) {
        if (boss_motion_is(temp_s3, M2C_FIELD(((((struct { s32 b; u8 c[0x8]; } *) (D_003B32A0))[var_s0].b * 0x10) + arg0), s128 *, 0x30)) != 0) {
            goto block_3;
        }
        goto block_8;
    block_3:
        if (boss_motion_passed(temp_s3, ((struct { u8 a[0x4]; s32 b; u8 c[0x4]; } *) (D_003B32A0))[var_s0].b) == 0) {
            goto block_6;
        }
        temp_v0 = name_table_value(temp_s3, M2C_FIELD((void *)D_004F3030, s128 *, 0));
        effect_make(M2C_FIELD((void *)D_004F3040, s128 *, 0), temp_v0);
        sound_play_at(0x36, temp_v0, temp_f20);
        sound_play_at(0x25B3, temp_v0, temp_f20);
    block_6:
        if (boss_motion_passed(temp_s3, ((struct { u8 a[0x8]; s32 b; } *) (D_003B32A0))[var_s0].b) == 0) {
            goto block_10;
        }
        temp_v0_2 = name_table_value(temp_s3, M2C_FIELD((void *)D_004F3050, s128 *, 0));
        effect_make(M2C_FIELD((void *)D_004F3060, s128 *, 0), temp_v0_2);
        sound_play_at(0x36, temp_v0_2, temp_f20);
        sound_play_at(0x25B3, temp_v0_2, temp_f20);
        goto block_9;
    block_8:
    }
block_9:
block_10:
    return;
}
