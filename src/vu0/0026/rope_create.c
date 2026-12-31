#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void player_pack_free(s128);
s128 func_001AD390(s128, s128, s128, s128);
s32 sound_bank_open(s32, s32);
void channel_close(s32);
s32 channel_play(s32, s32, s32);
void func_001B85E0(s32, s32);
void func_001C9D20(void);
void memory_clear(s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void memory_clear_inline(s32 a0, s32 a1) { memory_clear(a0, a1); }
void window_clear(s32);
void func_0025E960(s32, s32);
void func_00262B50(s32);
s32 camera_switch(s32, f32, s32);
extern M2C_UNK D_0051C500[];
extern M2C_UNK D_0051C510[];
extern M2C_UNK D_0051C520[];

void rope_create(s32 arg0) {
    s128 value1;
    s32 temp_v0;
    s128 temp_a3;
    s32 var_s1;
    s32 var_s2;

    var_s1 = arg0;
    var_s2 = 5;
    player_pack_free(M2C_FIELD((void *)D_0051C500, s128 *, 0));
    value1 = M2C_FIELD((void *)D_0051C510, s128 *, 0);
    player_pack_free(value1);
    func_001C9D20();
    memory_clear_inline(arg0, BY_VERSION(0x450, 0x440));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = -1;
    M2C_FIELD(arg0, s32 *, 0x260) = -1;
    window_clear(arg0 + 0x10);
    window_clear(arg0 + 0x20);
    window_clear(arg0 + 0x30);
    window_clear(arg0 + 0x50);
    do {
        var_s2 -= 1;
        window_clear(var_s1 + 0x1A0);
        window_clear(var_s1 + 0x200);
        var_s1 += 0x10;
    } while (0 <= var_s2);
    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_0051C520, s128 *, 0), vec_unit_w(), (s128) 0, vec_with_word_x((s128) 0, 5)));
    M2C_FIELD(arg0, s32 *, 0x60) = temp_v0;
    camera_switch(temp_v0, 0.0f, 0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x420, 0x410)) = 1;
    func_00262B50(arg0);
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x424, 0x414)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x438, 0x428)) = 4;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x42C, 0x41C)) = 0x64;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x43C, 0x42C)) = 6;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x440, 0x430)) = 4;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x428, 0x418)) = 0;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x430, 0x420)) = 0;
    func_001B85E0(0, 0);
    channel_close(0);
    channel_play(0, 0x33, 0);
    sound_bank_open(7, 1);
    func_0025E960(arg0, 0x9999);
}
