#include "common.h"
#include "mmi.h"
#include "game.h"
#include "pair64.h"
#include "version.h"

void func_0018EDB8(s32);
s32 func_0018F518(s128);
void func_0018F590(s32, s128);
void func_0018F720(s32, s128, f32);
void demo_chr_set_motion_speed(s32, f32);
void demo_chr_set_vec(s32, s128);
void demo_chr_set_trs(s32, s128);
void demo_chr_set_scl(s32, s128);
void func_0019EA20(s32, s32);
void background_color_set(s32, s32, s32, s32);
void scene_start(s32);
s32 sound_play(s32);
s32 channel_play(s32, s32, s32);
s32 channel_start(s32);
s32 voice_load(s128);
void fade_start(s32, s32, s128);
void fade_stop(void);
void func_001D29B8(s32);
void func_001D3BC0(void);
void cameras_reset(void);
void func_00279DF0(void);
s32 arr_add_place(s128, s128, s128);
void lights_clear(void);
s32 light_new(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);

typedef struct {
    s32 f0, id, f8, fC, f10;
    f32 f14, f18;
    s32 f1C, f20, f24;
    u8 gap[8];
    Pair64 box;
    s128 f40;
    s32 f50;
} Scene;

typedef struct {
    u8 pad[0x2C];
    s32 f2C, f30;
    s16 f34, f36;
} Display;

extern Display D_003E0570;
extern Scene D_0053EE00;
extern s32 D_00536440, D_00536438;
extern s128 D_004FB260, D_004FB270, D_004FB280, D_004FB290;
extern s128 D_004FB2A0, D_004FB2B0, D_004FB2C0, D_004FB2D0, D_004FB2E0;

void func_0018EA20(s32);
void stage_timer_reset(void);
void stage_timer_stop(s32, s32);
s128 func_001AD390(s128, s128, s128, s128);
void mode_result_parts_init(void);
void mode_result_pick_pose(void);
s32 mode_result_count_taken(s32);
void mode_result_camera_reset(void);
s32 func_001BB198(s32);
s32 func_001BB1D8(s32);
f32 time_attack_time(void);
f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
s32 time_record_compare(s32, f32, s32);
void time_record_set(s32, f32);
Pair64 func_001BD4C0(void *, f32, f32, f32);
s32 func_001C6808(s32);
void func_0026CA50(void *, f32);
void func_0026CBF0(void *, f32);
void timer_window_set_color(void *, s128);
s32 camera_switch(s32, f32, s32);

static inline void set_place(Display *d, s16 x, s16 y) {
    d->f34 = x;
    d->f36 = y;
}

void mode_result_start(void) {
    s32 choice;
    f32 amount;

    D_0053EE00.f8 = func_001BB198(D_0053EE00.id);
    D_0053EE00.f10 = func_001BB1D8(D_0053EE00.id);
    D_0053EE00.f50 = 0;
    D_0053EE00.f40 = 0;
    D_0053EE00.fC = mode_result_count_taken(D_0053EE00.id);
    if (D_003B20A0.unkCC) {
        D_0053EE00.fC = 0;
    }
    if (D_0053EE00.fC == D_0053EE00.f10 && !func_001C6808(D_0053EE00.id)) {
        set_place(&D_003E0570, 0, 0);
    } else {
        set_place(&D_003E0570, 0, 0x500);
    }
    D_0053EE00.f1C = D_003E0570.f2C = D_0053EE00.fC * FRAMES(10) + FRAMES(0x5B);
    fade_stop();
    func_00279DF0();
    func_0018EDB8(1);
    D_003B20A0.map = 0x72;
    D_003B20A0.stage = 0x20;
    background_color_set(0, 0, 0, 0);
    scene_start(0x80072);
    func_0019EA20(0x72, 0);
    if (D_003B20A0.unkCC) {
        amount = time_attack_time();
        D_0053EE00.f14 = func_001BD340(D_0053EE00.id);
        D_0053EE00.f18 = amount;
        D_0053EE00.f20 = func_001BD358(D_0053EE00.id, amount);
        D_0053EE00.f24 = time_record_compare(D_0053EE00.id, amount, D_0053EE00.f20);
    }
    if (D_003B20A0.sound_on) {
        if (D_003B20A0.unkCC) {
            choice = D_0053EE00.f20 == 0 && (u32)(D_0053EE00.f24 - 1) < 2;
        } else {
            choice = D_0053EE00.fC == D_0053EE00.f10;
        }
        channel_play(1, choice ? 0x25 : 0x24, 0);
        channel_start(1);
    }
    lights_clear();
    light_new(1, D_004FB260, vec_set(1.0f, -1.0f, 1.0f, 0.0f), vec_set(0.4f, 0.4f, 0.4f, 0.0f));
    light_add(3, D_004FB270, vec_set(0.8f, 0.8f, 0.8f, 1.0f));
    mode_result_pick_pose();
    D_00536440 = func_0018F518(D_004FB280);
    demo_chr_set_motion_speed(D_00536440, 1.0f);
    func_0018F590(D_00536440, D_004FB290);
    func_0018F720(D_00536440, D_004FB2A0, 1.0f);
    demo_chr_set_trs(D_00536440, vec_set(35.28f, 0.0f, -84.79f, 1.0f));
    demo_chr_set_scl(D_00536440, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    demo_chr_set_vec(D_00536440, vec_set(-0.3f, 0.0f, 0.6f, 0.0f));
    func_001D3BC0();
    func_001D29B8(0);
    cameras_reset();
    mode_result_camera_reset();
    mode_result_parts_init();
    D_00536438 = low_word(func_001AD390(D_004FB2B0, vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_words(5, 0, 0, 0)));
    camera_switch(D_00536438, 0.0f, 0);
    voice_load(D_004FB2C0);
    if (D_0053EE00.id == 0x17) {
        func_0018EA20(8);
    }
    if (D_003B20A0.unkCC) {
        D_0053EE00.box = func_001BD4C0(&D_0053EE00.box, 0.7f - D_003B20A0.width_ratio * 0.4f, 0.47f, time_attack_time());
        func_0026CA50(&D_0053EE00.box, 1.0f);
        func_0026CBF0(&D_0053EE00.box, D_003B20A0.width_ratio * 0.07421875f);
        timer_window_set_color(&D_0053EE00.box, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        time_record_set(D_0053EE00.id, D_0053EE00.f18);
    }
    if (D_003B20A0.unkCC) {
        stage_timer_reset();
    } else {
        stage_timer_stop(D_0053EE00.id, 0);
    }
    fade_start(0xC, 0x14, 0);
    arr_add_place(D_004FB2D0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    arr_add_place(D_004FB2E0, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    sound_play(2);
}
