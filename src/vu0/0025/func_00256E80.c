#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x38];
    s128 pos;
    u8 pad60[0x21A0];
} Side; /* size 0x2200 */
typedef struct {
    u8 pad0[0x36280];
    s32 count;
    u8 pad36284[0x7C];
    Side sides[2];
    u8 pad3A700[0x2AA0];
    s32 timer;
    s32 unk3D1A4;
    s32 unk3D1A8;
    u8 pad3D1AC[4];
    s128 unk3D1B0, unk3D1C0, unk3D1D0, unk3D1E0, unk3D1F0;
} World;
typedef struct {
    u8 pad0[0xB0];
    s128 unkB0;
} T005D1350;

void func_00192E70(u32);
s32 sound_play(s32);
s128 dvt_send_read_value(s128, s128, s128);
void func_00221D88(s32, s32);
void func_00222BC8(s32, s32);
s128 camera_eye(s32);
s128 camera_look(s32);
s32 effect_make_turned(s128, s128, s128, f32);
s128 light_set_value(s32, s32, s128);
extern f32 D_0048D59C[];
extern World D_0048E300;
extern s128 D_0051B4E0[];
extern s128 D_0051B4F0[];
extern s128 D_0051B500[];
extern s128 D_0051B510[];
extern s128 D_0051B520[];
extern s128 D_0051B530[];
extern s128 D_0051B540[];
extern s128 D_0051B550[];
extern s128 D_0051B560[];
extern s128 D_0051B570[];
extern s128 D_005D1280[];
extern s128 D_005D12A0[];
extern T005D1350 D_005D1350;

/* The timed steps of the scene after a win: effects and sounds at certain frames, then the colours move towards their goals.
   The meaning is a guess. */
void func_00256E80(void) {
    s128 first, second;
    s128 from, to, near;
    s32 timer, i;
    u32 speed;

    timer = D_0048E300.timer;
    first = D_0051B4E0[0];
    second = D_0051B4F0[0];
    speed = D_0048D59C[0];
    func_00192E70(speed);
    for (i = 0; i < D_0048E300.count; i++) {
        if (timer == FRAMES(170)) {
            if (D_0048E300.count == 1) {
                D_005D1280[i] = vec_add(dvt_send_read_value(D_0051B500[0], D_005D1350.unkB0, unit_w()), dvt_send_read_value(D_0051B510[0], D_0051B520[0], unit_w()));
            } else if (i == 0) {
                D_005D1280[i] = vec_with_w(vec_add(D_0048E300.sides[0].pos, dvt_send_read_value(D_0051B530[0], D_0051B540[0], unit_w())), 1.0f);
            } else {
                D_005D1280[i] = vec_with_w(vec_add(D_0048E300.sides[1].pos, dvt_send_read_value(D_0051B550[0], D_0051B560[0], unit_w())), 1.0f);
            }
            from = camera_eye(-1);
            to = camera_look(-1);
            /* Both results stay unused. */
            near = vec_add(from, vec_with_length(vec_sub(to, from), 10.0f));
            vec_normalize(vec_sub(from, to));
            D_005D12A0[0] = 0;
        }
        if (timer == FRAMES(110)) {
            effect_make_turned(first, D_005D1280[i], D_005D12A0[0], 1.0f);
            sound_play(9);
            sound_play(0x10);
            D_0048E300.unk3D1E0 = D_0048E300.unk3D1F0 = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
        } else if (timer == FRAMES(90)) {
            sound_play(0x12);
            if (random_unit() < 0.5f) {
                sound_play(0x42);
            } else {
                sound_play(0x43);
            }
        }
        if (timer == FRAMES(170)) {
            func_00222BC8(D_0048E300.sides[i].unk14, 1);
        } else if (timer == 1) {
            func_00221D88(D_0048E300.sides[i].unk14, 1);
        }
        if (timer == FRAMES(66) || timer == FRAMES_DOWN(46) || timer == FRAMES(26)) {
            effect_make_turned(second, D_005D1280[i], D_005D12A0[0], 1.0f);
            effect_make_turned(D_0051B570[0], D_005D1280[i], D_005D12A0[0], 2.0f);
        } else if (timer == FRAMES(20)) {
            sound_play(0x39);
        }
    }
    D_0048E300.timer -= D_0048E300.timer > 0;
    if (timer == FRAMES(21)) {
        D_0048E300.unk3D1E0 = vec_set(0.8f, 0.8f, 0.8f, 1.0f);
        D_0048E300.unk3D1F0 = vec_set(0.3f, 0.3f, 0.3f, 1.0f);
    }
    D_0048E300.unk3D1C0 = vec_add(D_0048E300.unk3D1C0, vec_scale(vec_sub(D_0048E300.unk3D1E0, D_0048E300.unk3D1C0), 0.052631576f));
    D_0048E300.unk3D1D0 = vec_add(D_0048E300.unk3D1D0, vec_scale(vec_sub(D_0048E300.unk3D1F0, D_0048E300.unk3D1D0), 0.052631576f));
    light_set_value(D_0048E300.unk3D1A4, 0, D_0048E300.unk3D1B0);
    light_set_value(D_0048E300.unk3D1A4, 1, D_0048E300.unk3D1C0);
    light_set_value(D_0048E300.unk3D1A8, 1, D_0048E300.unk3D1D0);
}
