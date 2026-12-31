#include "common.h"
#include "game.h"

s32 pack_is_loaded(s128);
s32 sound_bank_open(s32, s32);
s32 sound_bank_close(s32);
void sound_bank_set_name(s32, s128);
s128 sound_bank_name(s32);
s128 player_character_name(s32);
s32 player_character_names(void);
extern s32 D_003E0664[];

void func_0019E0A0(void) {
    s128 temp_a1;
    s128 temp_s2;
    s32 var_s0;
    s32 var_s1;
    temp_s2 = player_character_name(D_003E0664[0]);
    var_s0 = player_character_names();
    if (D_003B20A0.sound_on == 0) {
        goto block_6;
    }
    sound_bank_set_name(3, temp_s2);
    if (pack_is_loaded(sound_bank_name(3)) != 0) {
        goto block_6;
    }
    for (var_s1 = 0; var_s1 < 2; var_s1++) {
        temp_a1 = ((s128 *) var_s0)[var_s1];
        sound_bank_set_name(3, temp_a1);
        sound_bank_close(3);
    }
    sound_bank_set_name(3, temp_s2);
    sound_bank_open(3, 1);
    return;
block_6:
    return;
}
