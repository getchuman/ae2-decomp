#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "version.h"

/* What the function shows of the scene of a dance. The names are guesses. */
typedef struct {
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ s32 state;
    /* 0x010 */ s32 time;
    /* 0x014 */ u8 pad14[0xD0];
    /* 0x0E4 */ s32 unkE4;
    /* 0x0E8 */ u8 padE8[0x4];
    /* 0x0EC */ s32 unkEC;
    /* 0x0F0 */ s32 unkF0;
    /* 0x0F4 */ s32 unkF4;
    /* 0x0F8 */ s32 unkF8;
    /* 0x0FC */ u8 padFC[0xD4];
    /* 0x1D0 */ s32 unk1D0;
    /* 0x1D4 */ u8 pad1D4[0x9C];
    /* 0x270 */ s32 unk270;
    /* 0x274 */ s32 unk274;
    /* 0x278 */ u8 pad278[0x4C];
    /* 0x2C4 */ f32 unk2C4;
    /* 0x2C8 */ u8 pad2C8[0x8];
    /* 0x2D0 */ Handle first;
    /* 0x2E0 */ Handle second;
    /* 0x2F0 */ f32 unk2F0;
    /* 0x2F4 */ u8 pad2F4[0xC];
    /* 0x300 */ VecUnion place;
    /* 0x310 */ VecUnion turn;
    /* 0x320 */ VecUnion step;
    /* 0x330 */ s32 mode;
    /* 0x334 */ f32 unk334;
} Scene;

f32 float_cos(f32);
s32 sound_play(s32);
void fade_start(s32, s32, s128);
void fade_stop(void);
s32 func_001C9FC0(void);
s128 dvt_send_read_value(s128, s128, s128);
void func_0020F0F8(Scene *, s32);
s128 func_002107A8(Scene *);
void func_002123B0(Scene *);
void dance_set_state(Scene *, s32);
f32 random_fraction(void);
void *func_00224510(u32);
Sprite *screen_fill(s128);
s128 func_00235410(s128, s128);
void func_00235860(s32, s32, s32, s32, s32);
s32 window_exists(Handle *);
void sprite_window_set_color(Handle *, s128);
void func_0026A5B0(Handle *, s128, s32);
void func_0026AA20(Handle *, s128);
void func_0026AA60(Handle *, s128);
Handle sprite_window_make_picture(void *);
void window_kill(Handle *);
void sprite_window_set_place(Handle *, s128);
void func_0026B578(Handle *, s128);
void func_0026B5F8(Handle *, s128);
extern s128 D_00513BD0[];
extern s128 D_00513BE0[];
extern s128 D_00513BF0[];
extern s128 D_00513C00[];
extern s128 D_00513C10[];
extern s128 D_00513C20[];
extern s128 D_00513C30[];
extern s128 D_00513C40[];
extern s128 D_00513C50[];
extern s128 D_00513C60[];
extern s128 D_00513C70[];
extern s128 D_00513C80[];
extern s128 D_00513C90[];
extern s128 D_00513CA0[];


/* A dance is judged: the first picture comes, then the second, and the camera sways in time with the points. */
void func_002123E0(Scene *self) {
    s32 fade = 1;

    switch (self->state) {
    case 100:
        fade = 0;
        screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f))->unk8 = 0xFFFF;
        self->unk2C4 = 80.0f;
        func_002123B0(self);
        self->unkF8 = 0;
        self->unkF4 = 0;
        self->unkF0 = 0;
        func_00235860(self->unkEC, self->unk1D0, self->unk270, self->unk274, 0);
        func_0020F0F8(self, 103);
        break;
    case 103:
        fade = 0;
        screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f))->unk8 = 0xFFFF;
        if (self->time == 1) {
            if (self->unkEC == 1) {
                func_00235410(vec_words(4, 0, 0, 0), 0);
            } else {
                s128 command = vec_words(6, self->unkE4 - 1, 0, 0);

                func_00235410(command, func_002107A8(self));
            }
            func_0020F0F8(self, 104);
        }
        break;
    case 104:
        if (self->time < 21) {
            fade = 0;
            screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f))->unk8 = 0xFFFF;
        }
        if (self->time == 20) {
            fade_start(8, 40, 1);
        } else if (self->time >= 21 && func_001C9FC0() && self->time > FRAMES(180)) {
            fade_stop();
            if (self->unkEC == 0) {
                func_00235410(vec_words(0, 0, 0, 0), 0);
                func_00235410(vec_words(5, 0, 0, 0), 0);
            }
            func_0020F0F8(self, 105);
        }
        break;
    case 105:
        if (self->time == 10) {
            {
                Handle picture = sprite_window_make_picture(func_00224510(BY_VERSION(0x83, 0x82)));

                self->first = picture;
            }
            sprite_window_set_place(&self->first, dvt_send_read_value(D_00513BD0[0], D_00513BE0[0], unit_w()));
            sprite_window_set_color(&self->first, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20(&self->first, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B578(&self->first, vec_set(10.0f, 0.0f, 0.0f, 0.0f));
            func_0026B5F8(&self->first, vec_set(1.8f, 1.8f, 0.0f, 0.0f));
            sound_play(0x31F1);
            func_0020F0F8(self, 107);
        }
        break;
    case 107:
        if (self->time == 10) {
            /* nothing yet */
        } else if (self->time == 50) {
            if (window_exists(&self->first)) {
                func_0026B5F8(&self->first, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                func_0026AA20(&self->first, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
            {
                Handle picture = sprite_window_make_picture(func_00224510(BY_VERSION(0x84, 0x83)));

                self->second = picture;
            }
            sprite_window_set_place(&self->second, dvt_send_read_value(D_00513BF0[0], D_00513C00[0], unit_w()));
            sprite_window_set_color(&self->second, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20(&self->second, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026B578(&self->second, vec_set(10.0f, 10.0f, 0.0f, 0.0f));
            func_0026B5F8(&self->second, vec_set(1.8f, 1.8f, 0.0f, 0.0f));
            func_0026AA60(&self->second, vec_set(3.0f, 3.0f, 0.0f, 0.0f));
            func_0020F0F8(self, 109);
        }
        break;
    case 109: {
        VecUnion answer;

        if (window_exists(&self->second)) {
            sprite_window_set_place(&self->second, dvt_send_read_value(D_00513C10[0], D_00513C20[0], unit_w()));
        }
        if (self->time == FRAMES(120) && window_exists(&self->second)) {
            func_0026B5F8(&self->second, vec_set(2.0f, 12.0f, 0.0f, 0.0f));
            func_0026AA20(&self->second, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        }
        {
            VecUnion busy;

            busy.v = func_00235410(vec_words(15, 0, 0, 0), 0);
            if (busy.w[0] != 0) {
                self->time--;
                func_0026A5B0(&self->second, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
                func_0026A5B0(&self->first, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
            } else {
                func_0026A5B0(&self->second, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
                func_0026A5B0(&self->first, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
            }
        }
        answer.v = func_00235410(vec_words(8, 0, 0, 0), 0);
        if (answer.w[0] == 1) {
            window_kill(&self->second);
            window_kill(&self->first);
            func_00235410(vec_words(1, 0, 0, 0), 0);
            func_0020F0F8(self, 111);
        } else if (answer.w[1] != 0) {
            window_kill(&self->second);
            window_kill(&self->first);
            func_0020F0F8(self, 121);
        }
        break;
    }
    case 111: {
        VecUnion answer;

        answer.v = func_00235410(vec_words(3, 0, 0, 0), 0);
        if (answer.w[0] == 1) {
            self->unkF0 = answer.w[1];
            self->unkF4 = answer.w[2];
            func_0020F0F8(self, 116);
        }
        break;
    }
    case 116:
        self->unk2C4 = 0.0f;
        func_002123B0(self);
        dance_set_state(self, 0x2732);
        break;
    case 121:
        if (self->time == FRAMES(30)) {
            dance_set_state(self, 0x2722);
        }
        break;
    }
    if (fade) {
        self->unk2C4 -= self->unk2C4 * 0.02f;
    }
    if (self->unk1D0 == 1 && self->mode == 0x9191) {
        VecUnion answer, low, high;
        s32 count;

        answer.v = func_00235410(vec_words(13, 0, 0, 0), 0);
        count = answer.w[1];
        low.v = dvt_send_read_value(D_00513C30[0], D_00513C40[0], unit_w());
        high.v = dvt_send_read_value(D_00513C50[0], D_00513C60[0], unit_w());
        self->step.v = dvt_send_read_value(D_00513C70[0], D_00513C80[0], unit_w());
        self->turn.v = vec_add(self->turn.v, self->step.v);
        if (count > 50) {
            VecUnion half, middle, to;
            f32 part = count;

            half.v = vec_scale(vec_sub(high.v, low.v), 0.5f);
            middle.v = vec_scale(vec_add(high.v, low.v), 0.5f);
            part *= 0.01f;
            to.f[0] = middle.f[0] + part * half.f[0] * float_cos(self->turn.f[0]);
            to.f[1] = middle.f[1] + part * half.f[1] * float_cos(self->turn.f[1] - 1.5707963f);
            to.f[2] = middle.f[2] + part * half.f[2] * float_cos(self->turn.f[2]);
            self->unk2F0 = 0.0f;
            self->place.v = vec_add(self->place.v, vec_mul(vec_sub(to.v, self->place.v), vec_set(0.0033333332f, 0.005f, 0.01f, 0.01f)));
        }
    }
    switch (self->mode) {
    case 0x9191: {
        VecUnion answer, points;
        s32 count;

        points.v = func_00235410(vec_words(13, 0, 0, 0), 0);
        count = points.w[1];
        answer.v = func_00235410(vec_words(14, 0, 0, 0), 0);
        if (count >= 40 && answer.w[0] == 1) {
            self->mode = 0x9192;
            self->unk334 = random_fraction() * 1.04f + -0.21f;
        }
        break;
    }
    case 0x9192:
        self->place.v = dvt_send_read_value(D_00513C90[0], D_00513CA0[0], unit_w());
        self->unk2F0 = self->unk334;
        break;
    }
}
