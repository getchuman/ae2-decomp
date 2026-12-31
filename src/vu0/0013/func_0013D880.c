#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 settings_copy(s32, s32);
extern s128 D_004ED620;
extern s128 D_004ED640;
extern s128 D_004ED660;
extern s128 D_004ED680;
extern s128 D_004ED6A0;
extern s128 D_004ED6C0;

void func_0013D880(s32 arg0, s128 arg1, s32 arg2) {
    s32 count, i;
    u8 sp[0x1000];
    s8 *var_a0;
    s128 temp_s0;
    s128 temp_s0_3;
    s128 temp_s0_4;
    s128 temp_s0_5;
    s128 temp_s0_6;
    s128 temp_s0_7;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 temp_v0;

    temp_s4 = boss_settings_open(arg1);
    temp_s0 = D_004ED620;
    temp_s0_2 = vec_equal(temp_s0, setting_value(NAME("class")));
    if (temp_s0_2 != 1) {
        goto block_2;
    }
    goto block_4;
block_2:
    boss_settings_close(temp_s4);
    return;
block_4:
    temp_s0_3 = D_004ED640;
    if (vec_equal(temp_s0_3, setting_value(NAME("type"))) != temp_s0_2) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    goto block_19;
block_6:
    temp_s0_4 = D_004ED660;
    if (vec_equal(temp_s0_4, setting_value(NAME("type"))) != temp_s0_2) {
        goto block_8;
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_s0_2;
    goto block_19;
block_8:
    temp_s0_5 = D_004ED680;
    if (vec_equal(temp_s0_5, setting_value(NAME("type"))) == temp_s0_2) {
        goto block_10;
    }
    goto block_12;
block_10:
    M2C_FIELD(arg0, s32 *, 0) = 2;
    goto block_18;
block_12:
    temp_s0_6 = D_004ED6A0;
    if (vec_equal(temp_s0_6, setting_value(NAME("type"))) == temp_s0_2) {
        goto block_14;
    }
    goto block_16;
block_14:
    M2C_FIELD(arg0, s32 *, 0) = 3;
    goto block_18;
block_16:
    temp_s0_7 = D_004ED6C0;
    if (vec_equal(temp_s0_7, setting_value(NAME("type"))) != temp_s0_2) {
        goto block_20;
    }
    M2C_FIELD(arg0, s32 *, 0) = 4;
block_18:
    ;
block_19:
block_20:
    M2C_FIELD(arg0, s32 *, 4) = low_word(setting_value(NAME("dec")));
    M2C_FIELD(arg0, s32 *, 8) = low_word(setting_value(NAME("line")));
    M2C_FIELD(arg0, s32 *, 0xC) = low_word(setting_value(NAME("column")));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    count = settings_copy((s32) sp, 0x80);
    for (i = 0; i < count - 6; i++) {
        M2C_FIELD(arg2, s32 *, i * 4) = low_word(M2C_FIELD(sp, s128 *, 0xD0 + i * 0x20));
    }
    boss_settings_close(temp_s4);
    return;
}
