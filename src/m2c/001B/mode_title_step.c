#include "common.h"
#include "version.h"
#include "game.h"

typedef struct { s32 a; void (*step)(void); s32 c, d; } Phase;
void screen_effects_draw_first(void);
void screen_effects_draw_last(void);
s32 mode_current(void);
void func_001B9638(void);
void func_001B97B8(void);
void func_001B9908(void);
void title_change_state(s32);
void func_001BE378(void);
void func_001BF678(void);
void func_001C0780(void);
void func_001C0940(void);
void func_001C12F8(void);
void func_001C4828(s32);
void func_001C49A0(void);
s32 pcm_is_busy(void);
void func_001D3080(void);
void func_001D30E0(void);
s128 effects_message(s32);
void stage_draw(s32);
void model_queue_draw(void);
void depth_list_draw_number(s32);
typedef struct { u16 f0; u8 p0[0x2E]; f32 f30; u8 p1[0x3C]; f32 f70; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern Phase D_003EC338[];
typedef struct { s32 f0; s32 f4; u8 p0[0x4]; s32 fC; s32 f10; u8 p1[0x10]; s32 f24; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void pcm_play(s128);
extern s128 D_00500FD0[];
#ifdef VERSION_SCPS_15025
extern s32 D_JP_00525850[];
extern s128 D_JP_004DDF10[];
#endif

/* In one file with mode_title_step: the branch in front of the call there shows it. */
void title_tune_play(s32 unused) {
#ifdef VERSION_SCPS_15025
    if (D_JP_00525850[0] == 1) {
        pcm_play(D_00500FD0[0]);
    } else {
        pcm_play(D_JP_004DDF10[0]);
    }
#else
    pcm_play(D_00500FD0[0]);
#endif
}

void mode_title_step(void) {
    s32 temp_v0;
    void *temp_s2;

    func_001BE378();
    if (D_0054A8D0.f4 == 7) {
        goto block_5;
    }
    if (D_003E01C0.f0 != 0) {
        goto block_4;
    }
    if (D_003E01C0.f30 > 0.0f) {
        goto block_4;
    }
    if (!(D_003E01C0.f70 > 0.0f)) {
        goto block_6;
    }
block_4:
    D_0054A8D0.fC = 0;
block_5:
block_6:
    D_003EC338[D_0054A8D0.f4].step();
    temp_v0 = mode_current();
    if (temp_v0 == 1) {
        goto block_8;
    }
    return;
block_8:
    if ((s32) D_003EC338[D_0054A8D0.f4].step == func_001BF678) {
        goto block_11;
    }
    func_001C0940();
    func_001C12F8();
block_11:
    if (D_0054A8D0.f0 != temp_v0) {
        goto block_16;
    }
    if (D_003B20A0.pause & 0x8000) {
        goto block_14;
    }
    func_001C4828(D_0054A8D0.f10 >= BY_VERSION(2, 0xD3));
block_14:
    func_001C49A0();
    func_001D3080();
    stage_draw(1);
    effects_message(4);
    func_001B9638();
    model_queue_draw();
    depth_list_draw_number(0);
    screen_effects_draw_first();
    func_001B97B8();
    func_001B9908();
    depth_list_draw_number(1);
    screen_effects_draw_last();
    func_001D30E0();
    effects_message(5);
    goto block_17;
block_16:
    func_001C0780();
block_17:
    if ((u32) (D_0054A8D0.f4 - 1) >= 3U) {
        goto block_31;
    }
    D_0054A8D0.fC = (s32) (D_0054A8D0.fC + 1);
    if (pcm_is_busy() != 0) {
        goto block_28;
    }
    if (D_0054A8D0.fC >= US_ONLY(0x960, FRAMES(0x708))) {
        goto block_21;
    }
    goto block_24;
block_21:
    D_0054A8D0.f24 = 0;
    D_0054A8D0.fC = US_ONLY(0x960, FRAMES(0x708));
    title_change_state(7);
    return;
block_24:
    if ((u32) (D_0054A8D0.f4 - 1) < 2U) {
        goto block_26;
    }
    goto block_31;
block_26:
    title_tune_play(0);
    goto block_31;
block_28:
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    if (D_0054A8D0.fC < US_ONLY(0x960, FRAMES(0x708))) {
        goto block_31;
    }
    D_0054A8D0.f24 = 0;
    D_0054A8D0.fC = US_ONLY(0x960, FRAMES(0x708));
    title_change_state(7);
    return;
#endif
block_31:
    if (D_003B20A0.pause != 0) {
        goto block_33;
    }
    D_0054A8D0.f10 = (s32) (D_0054A8D0.f10 + 1);
block_33:
    return;
}
