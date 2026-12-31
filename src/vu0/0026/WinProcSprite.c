#include "common.h"
#include "float_minmax.h"
#include "handle.h"
#include "mmi.h"
#include "sprite.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    Sprite *sprite;
    Sprite *second;
    u8 pad8[8];
    Handle window;
    VecUnion pos;
    VecUnion goal;
    VecUnion shown;
    VecUnion slowness;
    VecUnion colors[4];
    VecUnion color;
    VecUnion color_goal;
    VecUnion color_speed;
    VecUnion size;
    VecUnion size_goal;
    VecUnion size_slowness;
    VecUnion scale;
    VecUnion scale_speed;
    VecUnion scale_goal;
    VecUnion speed;
    f32 angle;
    f32 angle_goal;
    f32 unk148;
    s32 time;
    f32 unk150;
    f32 unk154;
#ifdef VERSION_SCPS_15025
    u16 unk158;
    char name[0x20];
    u16 left, top, right, bottom;
    u16 dies;
    u16 unk15A;
    u8 pad186[0xA];
    Handle target;             /* 0x190 */
    u16 follows;
    u16 trails;                /* 0x1A2 */
    u16 shadow;
    u16 unk193;
    u16 blinks;
    u16 slides;
    s32 slide_time;
    f32 slide;
    VecUnion shift;            /* 0x1C0 */
    VecUnion slide_way;
    VecUnion shake;
    Handle unk1D0;
    u8 is_placed[4];           /* 0x200 */
    VecUnion places[4];
    VecUnion shifts[4];
    u16 has_limit;             /* 0x290 */
    s32 limit;
    s32 unk234;
#else
    u8 unk158;
    u8 dies;
    u8 unk15A;
    u8 unk15B;
    char name[0x10];
    u16 left, top, right, bottom;
    u8 pad174[0xC];
    Handle target;
    u8 follows;
    u8 unk191;
    u8 shadow;
    u8 unk193;
    u8 has_limit;
    u8 blinks;
    u8 slides;
    s32 slide_time;
    f32 slide;
    VecUnion shift;
    VecUnion slide_way;
    VecUnion shake;
    Handle unk1D0;
    u8 is_placed[1];
    VecUnion places[1];
    VecUnion shifts[2];
    VecUnion unk220;
    s32 limit;
    s32 unk234;
    s32 delay;
    VecUnion unk240;
#endif
} State;

Handle WinAllocLocalMem(Handle, s32);
State *WinGetLocalMem(Handle);
s32 WinProcDef(Handle *, s128, s32, s128);
void sprite_delete(Sprite *);
Sprite *sprite_new(s32);
f32 float_cos(f32);
void memory_clear(void *, s32);
void debug_printf(const char *, ...);
s32 window_exists(Handle);
State *win_memory_checked(Handle, void *, s32, void *);
void func_0024A038(Handle);
Handle window_none(void);
s32 win_message_id(Handle *, void *, s128, s32, s32);
/* Does nothing. */
void sprite_window_update(State *self) {
}

#ifdef VERSION_SCPS_15025
void func_002692E8(State *);
Handle func_JP_00264A00(Handle);
void sprite_window_set_place(Handle, s128);
void sprite_window_set_depth(Handle, f32);
void func_0026A478(Handle, s128);
void func_0026A688(Handle, s128);
void func_0026AA20(Handle, s128);
void func_0026AB38(Handle, s32);
#endif
void func_002691C8(State *);
void func_002692E0(void *);
void func_0026A5B0(Handle, s128, s32);
void sprite_window_kill(Handle);
s128 func_0026B370(Handle);
s16 texture_find_text(char *);
extern f32 D_003B2164[], D_004CBA00[], D_004CBA04[];
extern u8 D_004CB960[], D_0051D420[], D_005357F0[];
extern const char D_0051D430[];
extern VecUnion D_0051D440[], D_0051D450[];
extern f32 D_005357F8, D_005357FC;

static inline f32 distance_to(s128 a, s128 b) {
    VecUnion v;

    v.v = vec_distance(a, b);
    return v.f[0];
}

#ifdef VERSION_SCPS_15025
static inline f32 length_of(s128 a) {
    VecUnion v;

    v.v = vec_length(a);
    return v.f[0];
}
#endif

static inline void set_xy(s128 *to, f32 x, f32 y) {
    ((VecUnion *) to)->v = vec_set(x, y, 0.0f, 0.0f);
}

/* The window that draws one picture: it moves, fades, shakes and blinks here. */
s32 WinProcSprite(Handle window, s128 message, s32 kind, s128 value) {
    switch (win_message_id(&window, D_004CB960, message, kind, 5)) {
    case 2: {
        State *self = win_memory_checked(WinAllocLocalMem(window, sizeof(State)), D_005357F0, BY_VERSION(0x125, 0xCA), D_0051D420);
        s32 i;

        memory_clear(self, sizeof(State));
        self->window = window;
        self->second = NULL;
        self->sprite = NULL;
        self->unk150 = 0.0f;
        self->time = 0;
        self->unk158 = 0;
        for (i = 0; i < BY_VERSION(1, 4); i++) {
            self->is_placed[i] = 0;
            self->places[i].v = vec_unit_w();
        }
#ifdef VERSION_SCPS_15025
        self->shifts[0].v = self->shifts[1].v = self->shifts[2].v = self->shifts[3].v = vec_unit_w();
#else
        for (i = 0; i < 2; i++) {
            self->shifts[i].v = vec_unit_w();
        }
#endif
        self->unk234 = 0x40000000;
        self->unk1D0 = window_none();
        break;
    }
    case 1: {
        State *self = WinGetLocalMem(window);

        if (self->sprite != NULL) {
            sprite_delete(self->sprite);
            self->sprite = NULL;
        }
        if (self->second != NULL) {
            sprite_delete(self->second);
            self->second = NULL;
        }
        return WinProcDef(&window, message, kind, value);
    }
    case 3: {
        State *self = WinGetLocalMem(window);

        if (self->sprite != NULL) {
            self->sprite->unkC = texture_find_text(self->name);
        }
        if (self->second != NULL) {
            self->second->unkC = texture_find_text(self->name);
        }
        break;
    }
    case 4:
        WinGetLocalMem(window)->unk234 = 3;
        debug_printf(D_0051D430);
        return WinProcDef(&window, message, kind, value);
    case 0: {
        State *self = WinGetLocalMem(window);
        VecUnion pos, color, push;
#ifndef VERSION_SCPS_15025
        Sprite *sprite;
#endif
        s32 i;
#ifndef VERSION_SCPS_15025
        s32 k;
#endif

        self->time++;
        self->unk150 += 1.0f;
        self->unk154 += 1.0f;
        self->unk234 -= self->unk234 > 0;
        if (self->has_limit == 1 && --self->limit <= 0) {
            sprite_window_kill(window);
            return WinProcDef(&window, message, kind, value);
        }
#ifdef VERSION_SCPS_15025
        if (self->unk158 == 1) {
            func_002692E8(self);
        }
#endif
        if (self->unk193 == 1) {
            sprite_window_update(self);
        }
#ifndef VERSION_SCPS_15025
        if (!vec_equal(self->unk240.v, D_0051D440[0].v)) {
            func_002691C8(self);
        }
        self->delay -= self->delay > 0;
#endif
#ifndef VERSION_SCPS_15025
        if (self->delay == 0)
#endif
        {
            VecUnion step;

            step.v = vec_sub(self->color_goal.v, self->color.v);
            step.f[0] *= self->color_speed.f[0];
            step.f[1] *= self->color_speed.f[1];
            step.f[2] *= self->color_speed.f[2];
            step.f[3] *= self->color_speed.f[3];
            self->color.v = vec_add(self->color.v, step.v);
        }
        self->angle += (self->angle_goal - self->angle) * 0.1f;
        {
            VecUnion step;

            step.v = vec_sub(self->size_goal.v, self->size.v);
            step.f[0] /= self->size_slowness.f[0];
            step.f[1] /= self->size_slowness.f[1];
            self->size.v = vec_add(self->size.v, step.v);
        }
        {
            VecUnion step;

            step.v = vec_scale(vec_sub(self->scale_goal.v, self->scale.v), D_005357F8);
            self->scale_speed.v = vec_add(self->scale_speed.v, step.v);
            self->scale_speed.v = vec_scale(self->scale_speed.v, D_005357FC);
            self->scale.v = vec_add(self->scale.v, self->scale_speed.v);
        }
        if (self->follows == 0) {
            VecUnion step;

            step.v = vec_sub(self->goal.v, self->pos.v);
            step.f[0] /= self->slowness.f[0];
            step.f[1] /= self->slowness.f[1];
            self->pos.v = vec_add(self->pos.v, step.v);
        } else if (self->follows == 1) {
            VecUnion goal, step;

            if (!window_exists(self->target)) {
                func_0024A038(self->target);
                sprite_window_kill(window);
                return WinProcDef(&window, message, kind, value);
            }
            goal.v = func_0026B370(self->target);
            step.v = vec_sub(goal.v, self->pos.v);
            step.f[0] /= self->slowness.f[0];
            step.f[1] /= self->slowness.f[1];
            self->pos.v = vec_add(self->pos.v, step.v);
            if (distance_to(self->pos.v, goal.v) < 0.01f) {
                sprite_window_kill(window);
                return WinProcDef(&window, message, kind, value);
            }
        }
        self->pos.v = vec_add(self->pos.v, self->speed.v);
        if (self->dies == 1 && BY_VERSION(self->time > 20, self->color.f[3] < 1.0f)) {
            sprite_window_kill(window);
            return WinProcDef(&window, message, kind, value);
        }
        if (self->slides == 1) {
            if (++self->slide_time < 10) {
                self->slide -= self->slide / D_004CBA00[0];
            } else {
                self->slide += (1.0f - self->slide) / D_004CBA04[0];
                if (float_abs(self->slide - 1.0f) < 0.001f) {
                    self->slides = 0;
                }
            }
            push.v = vec_set((1.0f - self->slide) * self->slide_way.f[0], (1.0f - self->slide) * self->slide_way.f[1], 0.0f, 0.0f);
        } else {
            push.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        }
        self->shift.v = push.v;
        pos.v = self->pos.v;
        for (i = BY_VERSION(0, 3); i >= 0; i--) {
            if (self->is_placed[i]) {
                pos.v = self->places[i].v;
                break;
            }
        }
#ifdef VERSION_SCPS_15025
        pos.v = vec_add(pos.v, vec_add(self->shifts[0].v, vec_add(self->shifts[1].v, vec_add(self->shifts[2].v, self->shifts[3].v))));
        if (self->time > 3 && self->trails == 1) {
            VecUnion gap;
            Handle copy;

            gap.v = vec_sub(self->shown.v, pos.v);
            if (length_of(gap.v) > 0.01f) {
                copy = func_JP_00264A00(window);
                sprite_window_set_place(copy, pos.v);
                func_0026AB38(copy, 1);
                func_0026AA20(copy, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                func_0026A688(copy, vec_splat(0.7f));
                func_0026A478(copy, vec_scale(gap.v, 0.7f));
                sprite_window_set_depth(copy, self->unk148 + 1.0f);
            }
        }
#else
        for (k = 0; k < 2; k++) {
            pos.v = vec_add(pos.v, self->shifts[k].v);
        }
#endif
        {
            VecUnion shake;

            if (self->time & 1) {
                shake.v = self->shake.v;
            } else {
                shake.v = vec_negate(self->shake.v);
            }
            if (self->shake.f[0] > 0.0f) {
                self->shake.f[0] -= 0.0001953125f;
            }
            if (self->shake.f[1] > 0.0f) {
                self->shake.f[1] -= 0.0001953125f;
            }
            if (self->shake.f[0] < 0.0f) {
                self->shake.f[0] = 0.0f;
            }
            if (self->shake.f[1] < 0.0f) {
                self->shake.f[1] = 0.0f;
            }
            if (self->time < 2) {
                set_xy(&self->sprite->unk10, -0.5f, -0.5f);
            } else {
                set_xy(&self->sprite->unk10, pos.f[0] + push.f[0] + shake.f[0], pos.f[1] + push.f[1] + shake.f[1]);
            }
        }
        switch (self->blinks) {
        case 1: {
            f32 alpha = float_cos(self->time * 32 * 3.1415926f * 0.0055555553f - 1.5707963f);

            func_0026A5B0(self->window, vec_set(1.0f, 1.0f, 1.0f, float_clamp((alpha * 64.0f + 64.0f) * 0.0078125f, 0.0f, 1.0f)), 3);
            break;
        }
#ifndef VERSION_SCPS_15025
        case 2: {
            f32 alpha = float_cos(self->time * 32 * 3.1415926f * 0.0055555553f - 1.5707963f);

            func_0026A5B0(self->window, vec_set(1.0f, 1.0f, 1.0f, float_clamp((alpha * 127.0f + 128.0f) * 0.0078125f, 0.0f, 1.0f)), 3);
            break;
        }
#endif
        }
        color.v = vec_mul(vec_mul(vec_mul(self->colors[0].v, self->colors[1].v), self->colors[2].v), self->colors[3].v);
        set_colors(self->sprite, self->unk234 != 0 ? vec_mul(self->color.v, color.v) : vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        if (self->unk15A == 0) {
            set_xy(&self->sprite->unk40, self->size.f[0] * self->scale.f[0] / D_003B2164[0], self->size.f[1] * self->scale.f[1]);
        } else {
            set_xy(&self->sprite->unk40, self->size.f[0] * self->scale.f[0], self->size.f[1] * self->scale.f[1]);
        }
        {
            s32 left = self->left * 16 + 8;
            s32 top = self->top * 16 + 8;
            s32 right = self->right * 16 - 8;
            s32 bottom = self->bottom * 16 - 8;
#ifdef VERSION_SCPS_15025
            Sprite *sprite;
#endif

            sprite = self->sprite;
            sprite->unk80 = left;
            sprite->unk82 = top;
            sprite->unk84 = right;
            sprite->unk86 = bottom;
#ifdef VERSION_SCPS_15025
            sprite->unk88 = self->angle;
            sprite->unk8C = 0.0f;
        }
#else
        }
        sprite->unk88 = self->angle;
        sprite->unk8C = 0.0f;
#endif
        if (self->shadow == 1) {
            if (self->color.f[3] > 20.0f) {
                Sprite *shadow = sprite_new(0);
#ifdef VERSION_SCPS_15025
                Sprite *sprite;
#endif

                *shadow = *self->sprite;
                shadow->unk4 = 1;
                set_xy(&shadow->unk10, pos.f[0] + self->slide_way.f[0], pos.f[1] + self->slide_way.f[1]);
                sprite = self->sprite;
                shadow->unk8 = int_max(sprite->unk8 - 0x13, 0);
#ifndef VERSION_SCPS_15025
                shadow->unk70 = 0x44;
#endif
                set_colors(shadow, self->unk234 != 0 ? vec_mul(vec_set(0.0f, 0.0f, 0.0f, self->color.f[3] * 0.0039215684f * 80.0f), color.v) : vec_set(0.0f, 0.0f, 0.0f, 0.0f));
            }
#ifndef VERSION_SCPS_15025
        } else if (self->shadow == 2) {
            Sprite *shadow = sprite_new(0);

            *shadow = *self->sprite;
            shadow->unk4 = 1;
            set_xy(&shadow->unk10, pos.f[0] + self->slide_way.f[0], pos.f[1] + self->slide_way.f[1]);
            sprite = self->sprite;
            shadow->unk8 = int_max(sprite->unk8 - 2, 0);
            shadow->unk70 = 0x44;
            set_colors(shadow, vec_set(0.0f, 0.0f, 0.0f, 255.0f));
#endif
        }
#ifdef VERSION_SCPS_15025
        if (self->unk158 == 1) {
            Sprite *mark = sprite_new(0);

            mark->unk4 = 1;
            mark->unk8 = 10;
            mark->unkC = -1;
            set_colors(mark, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            ((VecUnion *) &mark->unk50)->v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
            set_xy(&mark->unk10, self->pos.f[0], self->pos.f[1]);
            set_xy(&mark->unk30, 0.2f, 0.2f);
            mark->unk70 = 0x42;
        }
#else
        if (!vec_equal(self->unk240.v, D_0051D450[0].v)) {
            func_002692E0(self);
        }
        if (sprite != NULL) {
            self->unk220.v = sprite->unk10;
        }
#endif
        self->shown.v = pos.v;
        break;
    }
    }
    return WinProcDef(&window, message, kind, value);
}
