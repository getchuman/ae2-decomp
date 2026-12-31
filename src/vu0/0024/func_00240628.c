#include "common.h"
#include "version.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "game.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    f32 phase, speed, x, y;
} Swing;
typedef struct {
    /* 0x000 */ u8 pad0[0x3C];
    /* 0x03C */ s32 total;
    /* 0x040 */ s32 count;
    /* 0x044 */ u8 pad44[0x1C];
    /* 0x060 */ s32 chosen;
    /* 0x064 */ u8 pad64[0x4];
    /* 0x068 */ f32 turn;
    /* 0x06C */ u8 pad6C[0x4];
    /* 0x070 */ f32 radius;
    /* 0x074 */ u8 pad74[0x4];
    /* 0x078 */ f32 unk78;
    /* 0x07C */ u8 pad7C[0x20];
    /* 0x09C */ s32 frames;
    /* 0x0A0 */ u8 padA0[0x20];
    /* 0x0C0 */ Handle choices[4];
    /* 0x100 */ Handle unk100;
    /* 0x110 */ Handle unk110;
    /* 0x120 */ Handle unk120;
    /* 0x130 */ Handle unk130;
    /* 0x140 */ Handle unk140;
    /* 0x150 */ Handle unk150;
    /* 0x160 */ u8 pad160[0x100];
    /* 0x260 */ Handle tens;
    /* 0x270 */ Handle ones;
    /* 0x280 */ u8 pad280[0xD0];
    /* 0x350 */ Handle rows[32];
    /* 0x550 */ Handle pictures[32];
    /* 0x750 */ Handle unk750;
    /* 0x760 */ u8 pad760[BY_VERSION(0x28, 0x24)];
    /* 0x788 */ Swing swings[32];
    /* 0x988 */ u16 unk988;
    /* 0x98A */ u8 pad98A[0xA];
    /* 0x994 */ s32 unk994;
} Menu;
typedef struct {
    /* 0x00 */ u8 pad0[0x60];
    /* 0x60 */ s32 unk60;
} Pad;

s32 WinPostMsg(Handle *, s128, s32, s128);
void func_00198828(f32, f32);
void func_001998B8(f32, f32);
f32 float_cos(f32); /* the cosine */
s32 sound_play(s32);
s128 dvt_send_read_value(s128, s128, s128);
s64 random_int_positive(void);
u32 func_00223660(s32);
u32 func_00223738(s32);
Pad *pad_data(s32);
s32 func_002244C0(s32);
s32 func_00224750(void);
void func_00224F48(s32);
void func_0023E858(Menu *);
void func_0023E908(Menu *);
void func_00240350(Menu *);
void func_002414A8(Menu *, u32, s128);
void func_00241D68(Menu *);
void pause_menu_send_close(void);
void func_002464C0(s32, f32);
void func_00246628(s32);
s32 window_exists(Handle);
void func_0026A4C0(Handle, u16, u16, u16, u16);
void func_0026A710(Handle);
void func_0026A918(Handle, s32, s128);
void func_0026AA20(Handle, s128);
void sprite_window_set_place(Handle, s128);
void func_0026B408(Handle, s128);
void func_0026B5F8(Handle, s128);
void func_0026B918(Handle, s32);
extern s128 D_0048C6E0[];
extern f32 D_0048C7F0[];
extern f32 D_0048C800[];
extern s128 D_0048C810[];
extern s128 D_0048C820[];
extern Handle D_0048CC70[];
extern s128 D_00519BA0[], D_00519BC0[], D_00519BD0[], D_00519BE0[], D_00519BF0[], D_00519C00[], D_00519C10[], D_00519C20[], D_00519C30[], D_00519C40[], D_00519C50[];
extern f32 D_005355A0;

static inline f32 wrap_low(f32 x, f32 half, f32 full) {
    return float_mod(x - half, full) + half;
}

static inline f32 wrap_high(f32 x, f32 half, f32 full) {
    return float_mod(x + half, full) - half;
}

/* The page of the pause menu with the four choices and the caught monkeys. */
void func_00240628(Menu *self) {
    s32 count = self->count;
    s32 before = self->chosen;

    if (count > 32) {
        count = 32;
    }
    func_00241D68(self);
    self->frames++;
    func_0023E908(self);
    func_0023E858(self);
    self->turn -= self->turn * 0.12857271f;
    self->radius += (1.0f - self->radius) * 0.1500015f;
    func_00240350(self);
    if (self->chosen == 0) {
        func_00246628(1);
    } else {
        func_00246628(0);
    }
    if (self->chosen != 1) {
        if (window_exists(D_0048CC70[0])) {
            WinPostMsg(D_0048CC70, D_00519BA0[0], 6, 0);
        }
    }
    if (before != self->chosen || self->frames < 10) {
        if (self->chosen == 0 && D_003B20A0.stage != 1 && D_003B20A0.stage != 0x1E) {
            func_0026AA20(self->unk100, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B408(self->unk100, dvt_send_read_value(D_00519BC0[0], D_00519BD0[0], unit_w()));
            func_0026AA20(self->unk110, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B408(self->unk110, dvt_send_read_value(D_00519BE0[0], D_00519BF0[0], unit_w()));
#ifndef VERSION_SCPS_15025
            func_0026A4C0(self->unk110, 0, self->total < 2 ? 0x60 : 0x20, 0x50, 0x20);
#endif
            func_0026AA20(self->tens, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            if (self->total / 10 != 0) {
                func_0026AA20(self->ones, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            } else {
                func_0026AA20(self->ones, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
            func_0026A918(self->tens, 3, D_0048C6E0[0]);
            func_0026A918(self->ones, 3, D_0048C6E0[0]);
            func_0026B408(self->tens, dvt_send_read_value(D_00519C00[0], D_00519C10[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
            func_0026B408(self->ones, dvt_send_read_value(D_00519C20[0], D_00519C30[0], vec_set(0.6f, 0.5f, 0.0f, 0.0f)));
            if (self->count != 0) {
                s32 i;

                for (i = 0; i < count; i++) {
                    func_0026AA20(self->rows[i], color_set(128.0f, 128.0f, 128.0f, 128.0f));
                    func_0026A918(self->rows[i], 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                }
            }
        } else {
            VecUnion size;

            func_0026AA20(self->unk100, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026B408(self->unk100, vec_set(-0.825f, D_005355A0 + 0.315f, 0.0f, 0.0f));
            func_0026AA20(self->unk110, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026B408(self->unk110, vec_set(1.4f, D_005355A0 + 0.564999f, 0.0f, 0.0f));
            func_0026AA20(self->tens, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20(self->ones, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            size.v = vec_scale(D_0048C6E0[0], 7.0f);
            size.f[1] = 0.0f;
            func_0026A918(self->tens, 3, size.v);
            func_0026A918(self->ones, 3, size.v);
            if (self->count != 0) {
                s32 i;

                for (i = 0; i < count; i++) {
                    func_0026AA20(self->rows[i], color_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026B408(self->rows[i], vec_set(-1.0f, 0.5f, 0.0f, 0.0f));
                    func_0026A918(self->rows[i], 3, vec_set(1.4f, 1.4f, 0.0f, 0.0f));
                }
            }
        }
        if (self->chosen == 3) {
            func_0026AA20(self->unk150, color_set(128.0f, 128.0f, 128.0f, 62.0f));
            func_0026A918(self->unk150, 3, vec_set(0.8f, 0.8f, 0.0f, 0.0f));
            func_0026AA20(self->unk120, color_set(128.0f, 128.0f, 128.0f, 62.0f));
            func_0026AA20(self->unk130, color_set(128.0f, 128.0f, 128.0f, 62.0f));
            if (D_003B20A0.unkCC != 0) {
                func_0026AA20(self->unk140, color_set(128.0f, 128.0f, 128.0f, 62.0f));
            }
        } else {
            func_0026AA20(self->unk150, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026A918(self->unk150, 3, vec_set(0.8f, 0.8f, 0.0f, 0.0f));
            func_0026AA20(self->unk120, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20(self->unk130, color_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20(self->unk140, color_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        if (self->chosen == 1) {
            self->unk78 = 1.0f;
        } else {
            self->unk78 = -6.0f;
        }
    }
    if (D_003B20A0.stage != 1 && D_003B20A0.stage != 0x1E) {
        s32 i;

        for (i = 0; i < count; i++) {
            s32 every = 200;
            f32 column = i & 7;

            if (window_exists(self->pictures[i])) {
                every = 20;
                func_0026B918(self->pictures[i], func_002244C0((s32) (self->swings[i].phase * 26.043541f)));
            }
            if ((u64) random_int_positive() % every == 13) {
                func_0026A710(self->rows[i]);
            }
            self->swings[i].phase += self->swings[i].speed;
            self->swings[i].x = float_cos(self->swings[i].phase) * 0.010f + float_cos(self->swings[i].phase * 0.33333332f - 1.5707963f) * 0.005f;
            self->swings[i].y = float_cos(self->swings[i].phase - 1.5707963f) * 0.010f - float_cos(self->swings[i].phase * 0.09090909f) * 0.005f;
            self->swings[i].x *= 0.33333332f;
            self->swings[i].y *= 0.33333332f;
            if (self->chosen == 0) {
                s32 row = i / 8;

                func_0026B408(self->rows[i], vec_set(D_0048C7F0[3] + self->swings[i].x + D_0048C7F0[2] * column + 0.53f, self->swings[i].y + D_0048C7F0[0] + D_0048C7F0[1] * row, 0.0f, 0.0f));
                func_0026A918(self->rows[i], 1, vec_set(float_cos(self->swings[i].phase * 0.5f) * 0.31415922f, 0.0f, 0.0f, 0.0f));
            } else {
                f32 turn;

                func_0026B408(self->rows[i], vec_set(-0.3f, 0.5f, 0.0f, 0.0f));
                turn = self->swings[i].phase * 2.0f;
                if (turn < 0.0f) {
                    turn = wrap_low(turn, 3.1415926f, 6.2831851f);
                } else {
                    turn = wrap_high(turn, 3.1415926f, 6.2831851f);
                }
                func_0026A918(self->rows[i], 0, vec_set(turn, 0.0f, 0.0f, 0.0f));
            }
            if ((u64) random_int_positive() % 20 == 13 && i == 0) {
                func_00224750();
            }
        }
    }
    if (self->chosen == 0) {
        func_002464C0(2, 0.0f);
    } else {
        func_002464C0(2, 1.0f);
    }
    if (self->chosen == 0) {
        f32 lower = 0.0f;

        if (D_003B20A0.unkCC != 0) {
            lower = 0.06f;
        }
        func_001998B8(D_0048C800[0], D_0048C800[1] + lower);
    }
    if (self->chosen == 0) {
        s128 at = dvt_send_read_value(D_00519C40[0], D_00519C50[0], unit_w());

        D_0048C810[0] = at;
        func_00198828(low_float(at), low_float(prot3w(at)));
    }
    if (self->chosen == 0) {
        if (self->frames >= 20) {
            sprite_window_set_place(self->unk750, D_0048C820[0]);
            func_0026AA20(self->unk750, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B5F8(self->unk750, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        }
    } else {
        func_0026AA20(self->unk750, color_set(128.0f, 128.0f, 128.0f, 0.0f));
    }
    if (self->frames >= 6) {
        if (self->unk988 == 0 || self->unk994 > 0) {
            if (func_00223738(0)) {
                switch (self->chosen) {
                case 0:
                    func_0026A918(self->choices[3], 4, vec_set(1.5f, 0.7f, 0.0f, 0.0f));
                    pause_menu_send_close();
                    return;
                case 3:
                    sound_play(3);
                    func_0026A918(self->choices[2], 4, vec_set(1.5f, 0.7f, 0.0f, 0.0f));
                    func_002414A8(self, 2, 0);
                    return;
                case 1:
                    if (D_003B20A0.stage == 0x1E) {
                        sound_play(0x18);
                        return;
                    }
                    sound_play(3);
                    func_0026A918(self->choices[1], 4, vec_set(1.5f, 0.7f, 0.0f, 0.0f));
                    func_002414A8(self, 3, 0);
                    return;
                case 2:
                    func_0026A918(self->choices[0], 4, vec_set(1.5f, 0.7f, 0.0f, 0.0f));
                    func_002414A8(self, 1, 0);
                    sound_play(3);
                    return;
                }
            } else if (pad_data(0)->unk60 == 1 || func_00223660(0)) {
                pause_menu_send_close();
                return;
            }
        } else if (self->unk988 == 1 && self->unk994 == 0 && self->frames == 20) {
            func_002414A8(self, 3, 0);
            return;
        }
    }
    if (self->frames >= 31) {
        func_00224F48(1);
    }
}
