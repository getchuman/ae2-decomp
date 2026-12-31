#include "common.h"
#include "game.h"

void func_0018F4E0(void);
void sound_sources_update(void);
void func_00193DB0(void);
void screen_effects_draw_first(void);
void screen_effects_draw_last(void);
void func_001985C0(void);
s32 pause_check_pad(void);
void mode_playmain_draw(void);
void pause_quit_answer(void);
void popups_update(void);
void popups_draw(void);
void values_call(s32, s128);
void func_001B9788(s32);
void func_001B97B8(void);
void func_001B9908(void);
void time_attack_update(void);
void func_001BD328(void);
void func_001C4D20(void);
void func_001C4DB8(void);
void transmitters_update(void);
void func_001D3080(void);
void func_001D30E0(void);
void func_001D8268(void);
void func_001D8298(void);
void func_001D82C0(void);
void tune_volume_update(void);
void objects_step(s32, s32);
void objects_update(void);
void objects_message6(s32, s32);
void objects_draw(s32, s32);
void func_001DBB48(s32);
void cameras_update(void);
s128 effects_message(s32);
void gadget_message_current(s32);
s128 shots_send(s32);
s128 items_message(s32);
s128 pipocchi_message(s32);
s128 player_send(s32, s32);
void player_read_sticks(void);
void player_flare_draw(void);
s32 player_is_visible(void);
s128 vehicles_send(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);
extern s128 D_004FA1A0;
extern s128 D_004FA1B0;
extern s32 D_005346F0;

void mode_playmain_update(void) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_v0;
    player_read_sticks();
    if (D_005346F0 == 0) {
        goto block_3;
    }
    D_005346F0 = 0;
    goto block_4;
block_3:
    pause_check_pad();
block_4:
    if (!(D_003B20A0.unk60 & 2)) {
        goto block_7;
    }
    mode_playmain_draw();
    return;
block_7:
    func_001D3080();
    transmitters_update();
    objects_update();
    items_message(7);
    vehicles_send(7);
    shots_send(7);
    player_send(7, 0);
    pipocchi_message(7);
    gadget_message_current(7);
    func_001DBB48(0);
    sound_sources_update();
    cameras_update();
    tune_volume_update();
    func_0018F4E0();
    stage_draw(1);
    if (D_003B20A0.unkB8 == 0) {
        goto block_9;
    }
    objects_draw(1, 0xA);
    goto block_12;
block_9:
    if (!(D_003B20A0.pause & 4)) {
        goto block_11;
    }
    objects_draw(0, 2);
    goto block_12;
block_11:
    objects_draw(0, 0);
    items_message(4);
block_12:
    vehicles_send(4);
    player_send(4, 0);
    if (player_is_visible() == 0) {
        goto block_14;
    }
    pipocchi_message(4);
    gadget_message_current(4);
block_14:
    shots_send(4);
    func_001D8298();
    if (D_003B20A0.unkCC == 0) {
        goto block_16;
    }
    func_001BD328();
block_16:
    func_001C4DB8();
    effects_message(4);
    player_flare_draw();
    func_001B9788(0);
    model_queue_draw();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    stage_draw(6);
    func_001B9788(1);
    func_001B97B8();
    func_001B9908();
    depth_list_draw_number(1);
    screen_effects_draw_last();
    popups_draw();
    func_00193DB0();
    func_001D30E0();
    if (D_003B20A0.pause & 0x8001) {
        goto block_27;
    }
    var_a0 = 0x10;
    if (D_003B20A0.pause & 4) {
        goto block_21;
    }
    if (!(D_003B20A0.pause & 8)) {
        goto block_20;
    }
    objects_message6(0x21, 0);
    items_message(6);
    goto block_24;
block_20:
    var_a0 = 0x20;
    if (!(D_003B20A0.pause & 0x10)) {
        goto block_23;
    }
block_21:
    objects_message6(var_a0, 0);
    goto block_24;
block_23:
    objects_message6(0, 0);
    items_message(6);
    func_001D82C0();
block_24:
    if (D_003B20A0.pause != 0) {
        goto block_26;
    }
    vehicles_send(6);
block_26:
    gadget_message_current(6);
    shots_send(6);
    player_send(6, 0);
block_27:
    func_001C4D20();
    if (D_003B20A0.pause & 0x8001) {
        goto block_46;
    }
    values_call(D_003B20A0.stage_values, D_004FA1A0);
    values_call(D_003B20A0.unkC0, D_004FA1B0);
    if (D_003B20A0.pause & 0x20) {
        goto block_38;
    }
    var_a0_2 = 0x10;
    if (D_003B20A0.pause & 4) {
        goto block_34;
    }
    if (!(D_003B20A0.pause & 8)) {
        goto block_33;
    }
    objects_step(0x21, 0);
    items_message(5);
    goto block_38;
block_33:
    var_a0_2 = 0x20;
    if (!(D_003B20A0.pause & 0x10)) {
        goto block_36;
    }
block_34:
    objects_step(var_a0_2, 0);
    goto block_38;
block_36:
    if (D_003B20A0.pause & 0x40) {
        goto block_39;
    }
    objects_step(0, 0);
    items_message(5);
block_38:
block_39:
    var_v0 = D_003B20A0.pause & 0x8001;
    if (D_003B20A0.pause != 0) {
        goto block_41;
    }
    vehicles_send(5);
block_41:
    if ((D_003B20A0.pause & 0x8001) == 0) {
        goto block_43;
    }
    if (!(D_003B20A0.pause & 0x24)) {
        goto block_44;
    }
block_43:
    player_send(5, 0);
    pipocchi_message(5);
    gadget_message_current(5);
    shots_send(5);
    player_send(5, 1);
block_44:
    effects_message(5);
    func_001D8268();
    popups_update();
    if (D_003B20A0.unkCC == 0) {
        goto block_46;
    }
    time_attack_update();
block_46:
    func_001985C0();
    if (D_003B20A0.stage != 0x1E) {
        goto block_48;
    }
    pause_quit_answer();
block_48:
    return;
}
