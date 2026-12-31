#include "common.h"
#include "mmi.h"

s128 player_character_name(s32);
s32 pack_is_loaded(s128);
void pack_free(s128);
void player_set_shown(s32);
void scene_free_group_2(s32);
void pipocchi_set_loaded(s32);
extern s128 D_004F9F60;
extern s128 D_004F9F70;
extern s128 D_004F9F80;
extern s128 D_004F9F90;
extern struct { s32 f0; s32 stage; s32 r[8]; } D_003E0660;

void player_pack_free(s128 arg0) {
    s128 a = D_004F9F60, b = D_004F9F70;
    if (vec_equal(D_004F9F80, arg0)) {
        arg0 = player_character_name(D_003E0660.stage);
        if (pack_is_loaded(arg0) != 0) {
            pack_free(arg0);
            player_set_shown(0);
            scene_free_group_2(0x200000);
        }
    } else if (vec_equal(a, arg0)) {
        if (pack_is_loaded(arg0) != 0) {
            pack_free(arg0);
            scene_free_group_2(0x2000000);
        }
    } else if (vec_equal(b, arg0) && pack_is_loaded(b) != 0) {
        pack_free(b);
        pipocchi_set_loaded(0);
        scene_free_group_2(0x4000000);
    } else if (vec_equal(D_004F9F90, arg0) && pack_is_loaded(arg0) != 0) {
        pack_free(arg0);
        scene_free_group_2(0x400000);
    }
}
