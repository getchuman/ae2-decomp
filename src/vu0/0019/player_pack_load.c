#include "common.h"
#include "mmi.h"
#include "game.h"

s32 pack_is_loaded(s128);
void load_group_push(void);
void load_group_set(s32);
void pack_load_end_2(s128, s32);
void load_group_pop(void);
void pipocchi_init_model(void);
void pipocchi_set_loaded(s32);
s128 player_character_name(s32);
void player_pack_free(s128);
s32 pack_file_size(s128, s128);
void player_set_shown(s32);
void player_set_face(s32);
void water_net_set_texture(void);
void pack_load_2(s128);
extern s128 D_004F9ED0;
extern s128 D_004F9EE0;
extern s128 D_004F9EF0;
extern s128 D_004F9F00;
extern s128 D_004F9F10;
extern s128 D_004F9F20;
extern s128 D_004F9F30;
extern s128 D_004F9F40;
extern s128 D_003B2118;
extern s128 D_004F9F50;
extern struct { s32 f0; s32 stage; s32 r[8]; } D_003E0660;
extern s32 D_00534618;

void player_pack_load(s128 arg0) {
    s128 a, b, c;
    s32 stage = D_003E0660.stage;
    a = D_004F9ED0;
    b = D_004F9EE0;
    if (vec_equal(a, arg0) && pack_is_loaded(a) == 0) {
        load_group_push();
        load_group_set(0x2000000);
        pack_load_end_2(a, D_00534618);
        load_group_pop();
    }
    if (vec_equal(b, arg0) && pack_is_loaded(b) == 0) {
        load_group_push();
        load_group_set(0x4000000);
        pack_load_end_2(b, D_00534618);
        pipocchi_init_model();
        pipocchi_set_loaded(1);
        load_group_pop();
    }
    if (vec_equal(D_004F9EF0, arg0)) {
        c = player_character_name(stage);
        if (stage < 3) {
            if (pack_is_loaded(player_character_name(3)) != 0) {
                D_003E0660.stage = 3;
                player_pack_free(D_004F9F00);
                D_003E0660.stage = stage;
            }
        } else {
            if (pack_is_loaded(player_character_name(1)) != 0) {
                D_003E0660.stage = 1;
                player_pack_free(D_004F9F10);
                D_003E0660.stage = stage;
            }
        }
        if (pack_is_loaded(c) == 0) {
            load_group_push();
            load_group_set(0x200000);
            pack_load_end_2(c, D_00534618);
            pack_file_size(a, D_004F9F20);
            pack_file_size(b, D_004F9F30);
            pack_file_size(c, D_004F9F40);
            player_set_shown(1);
            player_set_face(0);
            water_net_set_texture();
            load_group_pop();
        }
    }
    if (*(s32 *) &D_003B2118 != 1 && vec_equal(D_004F9F50, arg0) && pack_is_loaded(arg0) == 0) {
        load_group_push();
        load_group_set(0x400000);
        pack_load_2(arg0);
        load_group_pop();
    }
}
