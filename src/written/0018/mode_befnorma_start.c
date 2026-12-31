#include "common.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

void func_00182DE8(s32);
s32 func_00182E98(void *);
s128 func_001AD390(s128, s128, s128, s128);
s32 camera_switch(s32, f32, s32);
void func_0018EDB8(s32);
s32 func_0018F518(s128);
void func_0018F590(s32, s128);
void func_0018F720(s32, s128, f32);
void demo_chr_set_motion_speed(s32, f32);
void demo_chr_set_vec(s32, s128);
void demo_chr_set_trs(s32, s128);
void demo_chr_set_scl(s32, s128);
void messages_load(s32, s32);
s32 func_0019E3F8(void);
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

extern void *D_003B5DD0[];
extern s8 D_003E06B8[];
extern s128 D_004F79A0;
extern s128 D_004F79B0;
extern s128 D_004F79D0;
extern s128 D_004F79F0;
extern s128 D_004F7A00;
extern s128 D_004F7A10;
extern s128 D_004F7A20;
extern s128 D_004F7A30;
extern s128 D_004F7A40;
extern s128 D_004F7A50;
extern s128 D_004F7A60;
extern s128 D_004F7A70;
extern s128 D_004F7A80;
extern s128 D_004F7A90;
extern s128 D_004F7AA0;

typedef struct {
    u8 pad[0x64];
    s32 f64, f68, f6C, f70;
    f32 f74;
    s32 f78, f7C, f80, f84, f88, f8C, f90, f94, f98;
} Event;
extern Event D_005368D0;

extern s32 D_00536930[];

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 camera_switch_inline(s32 a0, s32 a1, f32 a2) { return camera_switch(a0, a2, a1); }

/* Makes the camera of this mode. */
void mode_befnorma_camera_make(void) {
    s32 camera = low_word(func_001AD390(D_004F79D0, D_004F79A0, D_004F79B0, vec_words(5, 0, 0, 0)));

    D_00536930[0] = camera;
    camera_switch_inline(camera, 0, 0.0f);
}

void mode_befnorma_start(void) {
    s32 index;
    s32 primary;
    s32 secondary;

    fade_stop();
    func_00279DF0();
    func_0018EDB8(2);
    D_003B20A0.map = 0x72;
    D_003B20A0.stage = 0x20;
    background_color_set(0, 0, 0, 0);
    scene_start(0x80072);
    func_0019EA20(0x72, 0);
    if (D_003B20A0.sound_on != 0) {
        channel_play(1, 0x26, 0);
        channel_start(1);
    }
    messages_load(1, D_003B20A0.map);
    func_001D3BC0();
    func_001D29B8(0);
    cameras_reset();
    func_00182DE8(0);
    index = func_0019E3F8();
    D_005368D0.f8C = (s32) (D_003E06B8[index] != 0);
    func_00182E98(D_003B5DD0[index]);
    mode_befnorma_camera_make();
    D_005368D0.f68 = 0;
    D_005368D0.f64 = FRAMES(0x32);
    D_005368D0.f6C = 0;
    D_005368D0.f70 = 0;
    D_005368D0.f74 = 1.0f;
    D_005368D0.f78 = 0;
    D_005368D0.f98 = 0;
    D_005368D0.f88 = 0;
    D_005368D0.f84 = 0;
    primary = func_0018F518(D_004F79F0);
    D_005368D0.f80 = primary;
    func_0018F590(primary, D_004F7A00);
    demo_chr_set_motion_speed(D_005368D0.f80, 0.0f);
    func_0018F720(D_005368D0.f80, D_004F7A10, PER_FRAME(1.0f));
    demo_chr_set_trs(D_005368D0.f80, vec_set(40.0f, 0.0f, -90.0f, 1.0f));
    demo_chr_set_scl(D_005368D0.f80, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    demo_chr_set_vec(D_005368D0.f80, vec_set(-0.4f, 0.0f, 0.6f, 0.0f));
    if (index >= 6 && index != 0xC) {
        secondary = func_0018F518(D_004F7A20);
        D_005368D0.f7C = secondary;
        func_0018F590(secondary, D_004F7A30);
        demo_chr_set_motion_speed(D_005368D0.f7C, PER_FRAME(1.0f));
        func_0018F720(D_005368D0.f7C, D_004F7A40, 1.0f);
        demo_chr_set_trs(D_005368D0.f7C, vec_set(56.0f, 0.0f, -78.26f, 1.0f));
        demo_chr_set_scl(D_005368D0.f7C, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
        demo_chr_set_vec(D_005368D0.f7C, vec_set(-0.9f, 0.0f, 0.2f, 0.0f));
    } else {
        D_005368D0.f7C = -1;
    }
    voice_load(D_004F7A50);
    arr_add_place(D_004F7A60, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    arr_add_place(D_004F7A70, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(60.0f, 0.0f, -100.0f, 0.0f));
    arr_add_place(D_004F7A80, vec_set(0.0f, 0.0f, 0.0f, 0.0f), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    lights_clear();
    light_new(1, D_004F7A90, vec_set(1.0f, -1.0f, 1.0f, 0.0f), vec_set(0.4f, 0.4f, 0.4f, 0.0f));
    light_add(3, D_004F7AA0, vec_set(0.8f, 0.8f, 0.8f, 1.0f));
    fade_start(0xC, 0x19, (s128) 0);
    sound_play(2);
    D_005368D0.f90 = 0;
}
