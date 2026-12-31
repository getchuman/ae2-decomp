#include "common.h"
#include "version.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "game.h"

/* A step of the dance and what the function shows of its game. The names are guesses. */
typedef struct {
    u8 active;                 /* 0x0 */
    u8 unk1;
    u8 left;                   /* 0x2 */
    u8 right;                  /* 0x3 */
    f32 time;                  /* 0x4 */
} Step;

typedef struct {
    u8 pad0[0x10];
    s64 unk10;
    u8 pad18[0x28];
    s32 unk40;
    u8 pad44[0x20];
    f32 length;                /* 0x64 */
    f32 time;                  /* 0x68 */
    u8 pad6C[0xB4];
    Step steps[1024];          /* 0x120 */
    u8 pad2120[0x168];
    u16 unk2288;
    u8 pad228A[0x1E];
    u16 unk22A8;
    u8 pad22AA[2];
    u8 open[1024];             /* 0x22AC */
    u8 pad26AC[4];
    VecUnion shake;            /* 0x26B0 */
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
    u8 pad26C0[0x10];
#else
    VecUnion unk26C0;
    u8 pad26D0[0x14];
#endif
    s32 unk26E4;
    s32 unk26E8;
} Dance;

Sprite *sprite_new(s32);
s128 dvt_send_read_value(s128, s128, s128);
void func_0020DC78(Dance *, u8, u8, s32, f32, f32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
s128 func_00235410(s128, s128);
s32 texture_find_text(s32);
extern VecUnion D_003EDBB0[], D_003EDBC0[], D_00554D10[], D_00554D20[];
extern s128 D_005135A0[], D_005135B0[], D_005135C0[], D_005135D0[], D_005135E0[], D_005135F0[];
extern s128 D_00513600[], D_00513610[], D_00513620[], D_00513630[], D_00513640[], D_00513650[], D_00513660[], D_00513670[];
extern s32 D_00513680[];
extern s32 D_00535244, D_00535278;

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = width << 4;
    sprite->unk86 = height << 4;
}
static inline void set_image(Sprite *sprite, s32 first, s32 layer, s32 image) {
    sprite->unk4 = first;
    sprite->unk8 = layer;
    sprite->unkC = image;
}
#define VEC(field) (*(VecUnion *) &(field))

/* One frame of the dance: passes on the steps that are due, then draws the pair and its two mirrored pictures. */
void func_0020DFC8(Dance *self) {
    f32 early = 0.2f;
    s32 open;
    s32 shown;
    s32 kind;
    s32 i;

    if (self->unk22A8 == 1) {
        return;
    }
    open = 0;
    shown = 0;
    for (i = 0; i < 1024; i++) {
        Step *step = &self->steps[i];

        if (step->active) {
            f32 ahead = (step->time - self->time) / self->length;
            f32 place = -ahead - early + 1.0f;

            shown++;
            if (place < 1.2f) {
                if (self->open[i] == 1) {
                    open++;
                }
            }
            if (!(place < 0.0f) && !(place > 1.2f) && self->open[i] == 1) {
                f32 size;
                s32 big = 0;

                if (ahead >= 0.0f) {
                    size = 1.0f;
                } else {
                    size = float_clamp(ahead * 30.0f + 2.4f, 1.0f, 3.0f);
                }
                if (size > 1.1f) {
                    big = 1;
                }
                if (D_00535244 == 1) {
                    func_0020DC78(self, step->left, step->right, big, place, size);
                }
            }
        }
    }
    if (self->unk26E4 == 0) {
        if (self->unk26E8 == 1 && self->unk40 == 1) {
            self->unk26E4 = 1;
        }
    }
    self->unk26E8 = open;
    if (self->unk10 == 2 && shown != 0 && open == 0) {
        func_00235410(vec_words(7, 0, 0, 0), 0);
    }
    D_003EDBC0[0].v = dvt_send_read_value(D_005135A0[0], D_005135B0[0], D_003EDBC0[0].v);
    D_003EDBB0[0].v = dvt_send_read_value(D_005135C0[0], D_005135D0[0], D_003EDBB0[0].v);
    kind = BY_VERSION(0x81, 0x80);
    dvt_send_read_value(D_005135E0[0], D_005135F0[0], vec_set(30.0f, 0.0f, 0.0f, 0.0f));
    D_00554D10[0].v = dvt_send_read_value(D_00513600[0], D_00513610[0], vec_set(1.0f, 5.0f, 0.0f, 0.0f));
    D_00554D20[0].v = dvt_send_read_value(D_00513620[0], D_00513630[0], vec_set(3.0f, 10.0f, 0.0f, 0.0f));
    {
        s32 from = D_00554D10[0].f[0];
        s32 to = D_00554D10[0].f[1];

        if (self->unk40 >= from && self->unk40 <= to) {
            kind = BY_VERSION(0x82, 0x81);
            if (self->unk40 == from) {
                self->shake.v = dvt_send_read_value(D_00513640[0], D_00513650[0], unit_w());
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
                self->unk26C0.v = dvt_send_read_value(D_00513660[0], D_00513670[0], unit_w());
                D_00535278 = D_003B20A0.frame;
#endif
            }
        }
    }
    self->shake.f[0] -= self->shake.f[0] / D_00554D20[0].f[0];
    self->shake.f[1] -= self->shake.f[1] / D_00554D20[0].f[1];
    self->shake.v = vec_negate(self->shake.v);
#if defined(VERSION_SCPS_15025) || defined(VERSION_SCES_50885)
    if (self->unk2288 != 1) {
#else
    if (self->unk2288 == 1) {
        return;
    }
    {
#endif
        func_00224820(vec_add(vec_set(0.5f - D_003EDBB0[0].f[0], D_003EDBB0[0].f[1] + 0.80000002f, 0.0f, 0.0f), self->shake.v),
                      D_003EDBC0[0].v, kind, 10, 0.0f, vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
        func_00224820(vec_add(vec_set(D_003EDBB0[0].f[0] + 0.5f, D_003EDBB0[0].f[1] + 0.80000002f, 0.0f, 0.0f), self->shake.v),
                      vec_mul(D_003EDBC0[0].v, vec_set(-1.0f, 1.0f, 0.0f, 0.0f)), kind, 10, 0.0f,
                      vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
        {
            s32 image = texture_find_text((s32) D_00513680);
            s32 frame = (u32) D_003B20A0.frame / 10 % 3;
            f32 side = 0.16f;
            f32 light = frame;
            s32 j;

            for (j = 0; j < 2; j++) {
                Sprite *sprite = sprite_new(0);

                set_image(sprite, 1, 11, image);
                set_part(sprite, (u32) (light * 80.0f), 0xC0, 0x50, 0x40);
                set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, light * 24.0f + 96.0f));
                VEC(sprite->unk50).v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
                VEC(sprite->unk10).v = vec_set(side + 0.5f, D_003EDBB0[0].f[1] + 0.80000002f - 0.03f, 0.0f, 0.0f);
                VEC(sprite->unk30).v = vec_set(0.15625f / D_003B20A0.width_ratio, 0.14285714f, 0.0f, 0.0f);
                VEC(sprite->unk40).v = vec_set(0.7f, 0.65f, 0.0f, 0.0f);
                sprite->unk8C = 0.0f;
                sprite->unk88 = j * 3.1415926f;
                side = -side;
            }
        }
#endif
    }
}
