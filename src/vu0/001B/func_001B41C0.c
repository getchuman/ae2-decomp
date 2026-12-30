#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"

/* A part of the title that flies to its place. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    f32 x;                     /* 0x10 */
    f32 y;                     /* 0x14 */
    u8 pad18[8];
    f32 unk20;
    f32 unk24;
    s32 state;                 /* 0x28 */
    s32 start;                 /* 0x2C */
    s32 time;                  /* 0x30 */
    u8 pad34[8];
    Sprite *sprite;            /* 0x3C */
    f32 phase;                 /* 0x40 */
    f32 period;                /* 0x44 */
} Part;

static inline void set_rect(Sprite *sprite, u16 x, u16 y, u16 w, u16 h) {
    sprite->unk80 = x;
    sprite->unk82 = y;
    sprite->unk84 = w;
    sprite->unk86 = h;
}

#define VEC(field) (*(VecUnion *) &(field))

Sprite *func_0018A3F8(s32);
f32 func_001A2C40(f32);
void func_001B2B78(s32, Sprite *);
s32 func_001B79C0(s32);
void func_001B7BD0(s32, f32);
extern s32 D_00536444;


void func_001B41C0(Part *self, s32 sound) {
    Sprite *sprite = self->sprite;

    if (sprite == 0) {
        return;
    }
    if (++self->time < self->start) {
        VEC(sprite->unk40).v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    if (sound != 0 && self->time == self->start) {
        func_001B79C0(sound);
        if (self->state == 3) {
            func_001B7BD0(func_001B79C0(0x27), 0.5f);
        }
    }
    func_001B2B78((s32) self, sprite);
    switch (self->state) {
    case 1:
        if (self->unk20 < 1.0f) {
            self->unk24 += 0.010f;
            if (self->unk24 > 0.2f) {
                self->unk24 = 0.2f;
            }
        } else if (self->unk20 > 1.0f) {
            self->unk24 -= 0.010f;
            if (self->unk24 < -0.10f) {
                self->unk24 = -0.10f;
            }
        }
        self->unk20 += self->unk24;
        if (self->unk20 < 1.0f && self->unk24 < 0.0f) {
            self->unk20 = 1.0f;
            self->state = 0;
        }
        VEC(sprite->unk40).v = vec_set(self->unk20, self->unk20, 0.0f, 0.0f);
        break;
    case 2: {
        f32 size, turn;

        self->unk24 += 0.15f;
        size = 5.0f - self->unk24;
        if (size < 1.0f) {
            self->state = 0;
            size = 1.0f;
            func_001B79C0(0x27);
            D_00536444 = 10;
        }
        turn = (size - 1.0f) * 3.141592f;
        if (size < 1.0f) {
            size = 1.0f;
        }
        sprite->unk8C = 0.0f;
        sprite->unk88 = turn;
        VEC(sprite->unk40).v = vec_set(size, size, 0.0f, 0.0f);
        break;
    }
    case 3: {
        VecUnion from, to, now;

        from.v = vec_set(self->x, self->y, 0.0f, 0.0f);
        to.v = vec_set(self->unk20, self->unk24, 0.0f, 0.0f);
        now.v = vec_lerp(from.v, to.v, 0.3f);
        self->x = now.f[0];
        self->y = now.f[1];
        sprite->unk88 = func_001A2C40(self->phase + self->time * 6.283184f / self->period - 1.5707963f) * 0.3f;
        sprite->unk8C = 0.0f;
        VEC(sprite->unk40).v = vec_set(1.0f, 1.0f, 0.0f, 0.0f);
        VEC(sprite->unk10).v = vec_set(self->x, self->y, 0.0f, 0.0f);
        {
        s32 end, image;
        Sprite *ghost;
        f32 t;

        end = self->start + 0x14;
        if (self->time < end) {
            return;
        }
        ghost = func_0018A3F8(0);
        t = float_clamp((self->time - end) * 0.0625f, 0.0f, 1.0f);
        image = sprite->unkC;
        ghost->unk4 = 1;
        ghost->unkC = image;
        VEC(ghost->unk10).v = vec_set(VEC(sprite->unk10).f[0], VEC(sprite->unk10).f[1], 0.0f, 0.0f);
        VEC(ghost->unk30).v = vec_set(VEC(sprite->unk30).f[1] * (t * 1.5f + 1.0f), VEC(sprite->unk30).f[1] * (t * 1.5f + 1.0f), 0.0f, 0.0f);
        set_colors(ghost, vec_set(128.0f, 128.0f, 128.0f, 64.0f - t * 64.0f));
        set_rect(ghost, sprite->unk80, sprite->unk82, sprite->unk84, sprite->unk86);
        VEC(ghost->unk50).v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ghost->unk8 = sprite->unk8 - 1;
        }
        break;
    }
    case 4: {
        f32 turn = func_001A2C40(self->phase + self->time * 6.283184f / self->period - 1.5707963f) * 0.3f;
        f32 size, light;

        self->unk20 += 0.010f;
        self->unk24 += self->unk20;
        size = 5.0f - self->unk24;
        if (size < 1.0f) {
            size = 1.0f;
        }
        light = self->unk24 * 32.0f;
        if (light > 128.0f) {
            light = 128.0f;
        }
        sprite->unk8C = 0.0f;
        sprite->unk88 = turn;
        VEC(sprite->unk40).v = vec_set(size, size, 0.0f, 0.0f);
        set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, light));
        VEC(sprite->unk10).v = vec_set(self->x, self->y, 0.0f, 0.0f);
        {
        s32 end, image;
        Sprite *ghost;
        f32 t;

        end = self->start + 0x14;
        if (self->time < end) {
            return;
        }
        ghost = func_0018A3F8(0);
        t = float_clamp((self->time - end) * 0.0625f, 0.0f, 2.0f);
        image = sprite->unkC;
        ghost->unk4 = 1;
        ghost->unkC = image;
        VEC(ghost->unk10).v = vec_set(VEC(sprite->unk10).f[0], VEC(sprite->unk10).f[1], 0.0f, 0.0f);
        VEC(ghost->unk30).v = vec_set(VEC(sprite->unk30).f[0] * (t * 1.5f + 1.0f), VEC(sprite->unk30).f[1] * (t * 1.5f + 1.0f), 0.0f, 0.0f);
        set_colors(ghost, vec_set(128.0f, 128.0f, 128.0f, 64.0f - t * 32.0f));
        set_rect(ghost, sprite->unk80, sprite->unk82, sprite->unk84, sprite->unk86);
        VEC(ghost->unk50).v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        ghost->unk8 = sprite->unk8 - 1;
        }
        break;
    }
    }
}
