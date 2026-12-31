#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"
#include "version.h"

void func_00199098(s32, s32, s32);
void func_00199648(s32, s32);
void func_00199758(s32);
s32 map_memory_set(s128, s32);
void func_001AF2A8(s128, s32);
s32 sound_play(s32);
void sound_set_volume(s32, f32);
s32 effect_make_turned(s128, s128, s128, f32);
void ammo_add(s32, s32);
void ammo_add_max(s32, s32);
void item_remove(s32, s32);
s32 func_00291208(s32, s32);
void chip_combo_count(s32, s32);
s32 pipocchi_is_present(void);
void player_gain_health(s32, s32);
void player_gain_life(void);
void player_hit_stop(s32, s32);
extern M2C_UNK D_0051E8C0[];
extern M2C_UNK D_0051E8D0[];
extern M2C_UNK D_0051E8E0[];
extern M2C_UNK D_0051E8F0[];
extern M2C_UNK D_0051E900[];
extern M2C_UNK D_0051E910[];
extern M2C_UNK D_0051E920[];
extern M2C_UNK D_0051E930[];
extern M2C_UNK D_0051E940[];
extern M2C_UNK D_0051E950[];
extern M2C_UNK D_0051E960[];
extern M2C_UNK D_0051E970[];
extern M2C_UNK D_0051E980[];
extern M2C_UNK D_0051E990[];
extern M2C_UNK D_0051E9A0[];
extern s32 D_005358A0;
extern s32 D_005358A4;

void item_take(s32 arg0, s32 arg1) {
    s8 *var_v0_2;
    s8 *var_v0_3;
    s32 var_a0;
    s32 var_a0_2;
    f32 var_f20;
    s128 temp_a0;
    s128 temp_s0;
    s128 var_s1;
    s32 temp_s4;
    s32 var_s0;
    s32 var_s2;
    s32 var_s6;
    s8 temp_a3;
    s8 temp_v1;

    var_s0 = 0x21;
    var_s1 = (s128) 0;
    var_s2 = 0;
    var_s6 = -1;
    temp_a3 = M2C_FIELD(arg1, s8 *, 8);
    var_f20 = 1.0f;
    temp_s4 = low_word(script_arg(2));
    if ((temp_a3 != 0) && ((vec_equal(M2C_FIELD(arg0, s128 *, 0), M2C_FIELD((void *)D_0051E8C0, s128 *, 0)) == 0) || (func_00291208(arg0, arg1) == 0))) {
        if (M2C_FIELD(arg1, s8 *, 0xC) == 0 || M2C_FIELD(arg1, s32 *, 0x60) >= FRAMES(0x14)) {
            if (((u32)(temp_s4 - 0x11) < 2U) || (temp_s4 == 2) || (temp_s4 == 7) || (temp_s4 == 9)) {
                temp_v1 = M2C_FIELD(arg1, s8 *, 0xA);
                switch (temp_v1) {
                case 0:
                    var_s2 = 1;
                    var_s1 = M2C_FIELD((void *)D_0051E8D0, s128 *, 0);
                    break;
                case 1:
                    var_s2 = 5;
                    var_f20 = 1.4f;
                    var_s1 = M2C_FIELD((void *)D_0051E8E0, s128 *, 0);
                    var_s6 = 0;
                    break;
                case 2:
                    var_s2 = 0xA;
                    var_f20 = 2.0f;
                    var_s1 = M2C_FIELD((void *)D_0051E8F0, s128 *, 0);
                    var_s6 = 1;
                    break;
                case 3:
                    if (pipocchi_is_present() != 0) {
                        sound_set_volume(sound_play(0x18A1), 0.5f);
                    }
                    player_gain_health(0xA, 0);
                    var_f20 = 1.5f;
                    var_s1 = M2C_FIELD((void *)D_0051E900, s128 *, 0);
                    var_s0 = 0x23;
                    break;
                case 4:
                    if (pipocchi_is_present() != 0) {
                        sound_set_volume(sound_play(0x18A1), 0.5f);
                    }
                    player_gain_health(0x32, 0);
                    var_f20 = 1.6f;
                    var_s1 = M2C_FIELD((void *)D_0051E910, s128 *, 0);
                    var_s6 = 0;
                    var_s0 = 0x23;
                    break;
                case 6:
                    var_a0 = 1;
                    var_v0_2 = (void *)D_0051E920;
                    var_s1 = M2C_FIELD(var_v0_2, s128 *, 0);
                    var_s0 = 0x24;
                    ammo_add(var_a0, 1);
                    break;
                case 7:
                    var_a0 = 2;
                    var_v0_2 = (void *)D_0051E930;
                    var_s1 = M2C_FIELD(var_v0_2, s128 *, 0);
                    var_s0 = 0x24;
                    ammo_add(var_a0, 1);
                    break;
                case 8:
                    var_a0_2 = 1;
                    var_v0_3 = (void *)D_0051E940;
                    var_s1 = M2C_FIELD(var_v0_3, s128 *, 0);
                    var_f20 = 1.3f;
                    var_s0 = 0x24;
                    ammo_add_max(var_a0_2, 1);
                    break;
                case 9:
                    var_a0_2 = 2;
                    var_v0_3 = (void *)D_0051E950;
                    var_s1 = M2C_FIELD(var_v0_3, s128 *, 0);
                    var_f20 = 1.3f;
                    var_s0 = 0x24;
                    ammo_add_max(var_a0_2, 1);
                    break;
                case 10:
                    var_f20 = 1.8f;
                    var_s0 = -1;
                    var_s1 = M2C_FIELD((void *)D_0051E960, s128 *, 0);
                    player_gain_life();
                    break;
                }
                if (var_s2 != 0) {
                    func_00199098(1, -1, var_s2);
                    chip_combo_count(arg0, arg1);
                }
                if ((u32) ((u8) M2C_FIELD(arg1, s8 *, 0xA) - 6) < 4U) {
                    func_00199648(FRAMES(0xF0), 0);
                    func_00199758(((M2C_FIELD(arg1, s8 *, 0xA) - 6) & 1) + 1);
                }
                if (var_s0 >= 0) {
                    if ((D_005358A4 == 0) || ((D_005358A4 > 0) && (var_s0 != D_005358A0))) {
                        sound_play(var_s0);
                        D_005358A4 = 2;
                    }
                    D_005358A0 = var_s0;
                }
                if (vec_is_nonzero(var_s1) != 0) {
                    temp_s0 = vec_add(M2C_FIELD(arg1, s128 *, 0x20), pcpyld_0b(pextlw_a0(2.9999998f)));
                    effect_make_turned(var_s1, temp_s0, (s128) 0, var_f20);
                    if (var_s6 != -1) {
                        func_001AF2A8(temp_s0, var_s6);
                    }
                }
                temp_a0 = M2C_FIELD(arg0, s128 *, 0);
                if (vec_is_nonzero(temp_a0) != 0) {
                    if ((vec_equal(temp_a0, M2C_FIELD((void *)D_0051E970, s128 *, 0)) == 0) && (vec_equal(temp_a0, M2C_FIELD((void *)D_0051E980, s128 *, 0)) == 0) && (vec_equal(temp_a0, M2C_FIELD((void *)D_0051E990, s128 *, 0)) == 0)) {
                        if (vec_equal(temp_a0, M2C_FIELD((void *)D_0051E9A0, s128 *, 0)) == 0) {
                            map_memory_set(temp_a0, 1);
                        }
                    }
                }
                if (temp_s4 == 2) {
                    player_hit_stop(0, 3);
                }
                item_remove(arg0, arg1);
            }
        }
    }
}
