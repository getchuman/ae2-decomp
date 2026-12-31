#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"
#include "version.h"
Sprite *sprite_new(s32);
void func_0018F4A0(void);
void func_0018F4E0(void);
void func_0018F5F0(s32, s128, s32);
void func_0018F720(s32, s128, f32);
void func_00193DB0(void);
s128 name_from_text(s32);
void func_001B2C78(s32, s32);
void mode_result_face_update(void);
void mode_result_camera_update(void);
void mode_result_part_draw(s32, s32);
void mode_result_next_mode(void);
void mode_result_record_draw(void);
s32 sound_play(s32);
s32 voice_play_number(s32);
void fade_start(s32, s32, s128);
void func_0026CA90(void *, f32);
s128 effects_message(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);

extern s64 D_003E01C0[];
extern u8 D_003E0570[];
extern s32 D_004FAF70[][4]; /* text numbers, one row for each kind */
extern s128 D_004FB330;
extern s128 D_004FB340;
extern s32 D_0053643C;
extern s32 D_00536440;
typedef struct { s32 f0; u8 p0[0x8]; s32 fC; u8 p1[0xC]; s32 f1C; u8 p2[0x8]; s32 f28; u8 p3[0x28]; s32 f54; s32 f58; } T0053EE00;
extern T0053EE00 D_0053EE00;

void mode_result_update(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 index;
    s32 temp_v0;
    Sprite *sprite;
    s32 temp_v1;
    s32 selection;

    mode_result_camera_update();
    mode_result_part_draw((s32) (void *)D_003E0570, 0);
    mode_result_part_draw((s32) ((void *)D_003E0570 + 0x50), 0x25);
    for (index = 0; index < D_0053EE00.fC; index++) {
        temp_v0 = random_below(3);
        selection = 0x1141;
        if (temp_v0 != 0) {
            selection = ((temp_v0 ^ 1) == 0) ? 0x1142 : 0x1143;
        }
        temp_a0 = D_0053643C + (index * 0x50);
        mode_result_part_draw(temp_a0, selection);
    }
    sprite = sprite_new(2);
    set_colors(sprite, color_set(69.0f, 164.0f, 0.0f, 53.0f));
    sprite->unk8 = 1;
    sprite->unk4 = 1;
    mode_result_face_update();
    func_0018F4A0();
    func_0018F4E0();
    if (D_003B20A0.unkCC != 0) {
        mode_result_record_draw();
    }
    temp_a0_2 = D_0053EE00.f1C;
    temp_v1 = D_0053EE00.f0;
    if (temp_v1 == (temp_a0_2 - 0x14)) {
        func_0018F5F0(D_00536440, D_004FB330, 6);
        func_0018F720(D_00536440, D_004FB340, 1.0f);
    }
    if (D_0053EE00.f0 == D_0053EE00.f1C) {
        index = D_0053EE00.f54;
        func_0018F5F0(D_00536440, name_from_text(D_004FAF70[index][0]), 3);
        func_0018F720(D_00536440, name_from_text(D_004FAF70[index][2]), 1.0f);
        func_001B2C78(index, 0);
        voice_play_number(D_0053EE00.f58);
    }
    effects_message(5);
    effects_message(4);
    stage_draw(1);
    model_queue_draw();
    depth_list_draw_number(0);
    stage_draw(6);
    depth_list_draw_number(1);
    func_00193DB0();
    if (D_0053EE00.f0 >= FRAMES(0xB5) && !D_0053EE00.f28 &&
        ((D_003E01C0[0] & (0xC010LL << 31)) || D_0053EE00.f0 >= FRAMES(0x3A7))) {
        sound_play(2);
        D_0053EE00.f28 = FRAMES(0x19);
    }
    if (D_0053EE00.f28 == FRAMES(0x19)) {
        fade_start(0xB, 0x19, vec_words(1, 0, 0, 0));
        if (D_003B20A0.unkCC != 0) {
            func_0026CA90((void *)&D_0053EE00 + 0x30, 0.0f);
        }
    }
    if (D_0053EE00.f28 != 0) {
        if (--D_0053EE00.f28 <= 0) {
            mode_result_next_mode();
            return;
        }
    }
    D_0053EE00.f0++;
}
