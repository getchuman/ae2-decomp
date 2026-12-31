#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "globals/D_003E0660.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 unk0[2];
    f32 offset;        /* 0x08 */
    f32 timer;         /* 0x0C */
    s32 selected;      /* 0x10 */
    s32 unk14[2];
    f32 unk1C;
    s32 flags;         /* 0x20 */
    s32 count;         /* 0x24 */
    s32 ids[28];       /* 0x28 */
    f32 weights[28];   /* 0x98 */
    s32 unk108[0x34];
    f32 fade;          /* 0x1D8 */
    s32 unk1DC;
    s32 caught;        /* 0x1E0 */
    s32 goal;          /* 0x1E4 */
} Menu;

Sprite *sprite_new(s32);
void func_0019A758(char *, s32, f32, f32, f32, f32, f32, s128, s32);
f32 float_cos(f32); /* the cosine */
s32 func_001BB1D8(s32);
s32 func_001BB1F8(s32);
s32 func_001BB2A8(s32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_0032F110(s32);
s32 func_0032F358(s32);
void func_003306D8(s128, s32, s32, s32);
void func_00331258(Menu *);
void func_00332628(f32, s32, f32, s32, s128, s128);
#ifdef VERSION_SCPS_15025
void func_00333178(f32, f32, s32, s32);
#endif
s32 texture_find_text(char *);
int sprintf(char *, const char *, ...);

extern char D_00525850[], D_00525860[];
extern s128 D_00525870, D_00525880, D_00525890, D_005258A0, D_005258B0, D_005258C0;
extern char D_00535E90[], D_00535E98[];
extern Menu *D_00535EC0;

static inline void set_kind(Sprite *sprite, s32 kind) {
    sprite->unk4 = kind;
}

static inline void set_uv(Sprite *sprite, s32 u, s32 v, s32 width, s32 height) {
    sprite->unk80 = u;
    sprite->unk82 = v;
    sprite->unk84 = width;
    sprite->unk86 = height;
}

/* How many there are to catch in a stage. Inline functions are an inference. */
static inline s32 goal_of(s32 stage) {
    s32 all = func_001BB1D8(stage);
    s32 rest = func_001BB1F8(stage);

    return D_003E0660.unk4 == 1 ? all - rest : all;
}

/* Draws the menu in which a stage is chosen: the names of the stages on a wheel, how many were caught and how many there are, the two arrows,
   and the buttons. */
void func_0032FC10(f32 x, f32 y) {
#ifndef VERSION_SCPS_15025
    char text[16];
    VecUnion decide;
    VecUnion cancel;
    VecUnion adjust;
#endif
    Sprite *sprite;
    s128 color;
    s128 bright;
    s32 stage;
    s32 caught;
    s32 goal;
    s32 texture;
    s32 face;
    s32 slash;
    s32 arrows;
    s32 i;
    s32 n;
    f32 at;
    f32 line;
    f32 scale;
    f32 swing;
    f32 shift;

    for (i = 0; i < D_00535EC0->count; i++) {
        f32 angle = 3.141593f - ((f32) (i - D_00535EC0->selected) - D_00535EC0->offset) * 6.2831851f * 0.033333332f;
        f32 size;
        s32 dim;
        f32 left;
        f32 top;

        angle = float_mod(angle, 6.2831851f);
        size = 0.8f;
        left = x + float_cos(angle - 1.5707963f) * 1.4f * D_00535EC0->weights[i];
        top = y + (float_cos(angle) * 0.9f + 0.5f) * D_00535EC0->weights[i];
        if (i == D_00535EC0->selected) {
            size = float_cos(D_00535EC0->timer - 1.5707963f) * 0.7f + 1.0f;
        }
        dim = func_0032F358(i) > 0 ? 0x40 : 0x80;
        func_003306D8(vec_set(left, top, size, size), i, dim, 0x14);
    }
#ifndef VERSION_SCPS_15025
    stage = func_0032F110(D_00535EC0->ids[D_00535EC0->selected]);
    scale = 1.0f - D_00535EC0->fade * 0.5f;
    color = vec_set(128.0f, 128.0f, 128.0f, (1.0f - D_00535EC0->fade) * 128.0f);
    bright = color;
    caught = func_001BB2A8(stage);
    goal = goal_of(stage);
    if (D_003E0660.unk1C < stage || func_0032F358(D_00535EC0->selected) >= 0) {
        D_00535EC0->fade = float_min(D_00535EC0->fade + 0.3f, 1.0f);
    } else {
        D_00535EC0->fade *= 0.5f;
        D_00535EC0->caught = caught;
        D_00535EC0->goal = goal;
    }
    if (caught >= goal && D_00535EC0->unk1DC < 0x9D8) {
        f32 wave = float_cos((f32) (D_00535EC0->unk1DC % 360) * 3.1415926f * 0.0055555553f - 1.5707963f);

        bright = vec_set(wave * 30.0f + 140.0f, 118.0f - wave * 10.0f, 118.0f - wave * 20.0f,
                         (wave * 32.0f + 128.0f) * (low_float(prot3w(pcpyud_a0(color))) * 0.0078125f));
        D_00535EC0->unk1DC += 0x18;
    }
    at = 0.17f / D_003B20A0.width_ratio + 0.535f;
    line = 0.64f;
    face = texture_find_text(D_00525850);
    sprite = sprite_new(0);
    set_kind(sprite, 1);
    sprite->unk8 = 0x14;
    sprite->unkC = face;
    set_colors(sprite, color);
    set_uv(sprite, 0x300, 0x300, 0x300, 0x300);
    ((VecUnion *) &sprite->unk10)->v = vec_set(at, line, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(0.09375f, EUROPE(0.107142851f, 0.09375f), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.6f, 0.0f, 0.0f);
    at += D_003B20A0.width_ratio * 0.065f;
    n = D_00535EC0->caught;
    if (n >= 10) {
        sprintf(text, D_00535E90, n / 10);
        func_0019A758(text, 1, at, 0.64f, scale * 0.048f, scale * 0.07f, 0.0f, bright, 0x1E);
        /* matching device: nothing reads this value. A block that ends with the call gets one more (empty) instruction inside the
           compiler, and x and y change their registers. */
        i = 0;
    }
    at += D_003B20A0.width_ratio * 0.04f;
    sprintf(text, D_00535E90, n % 10);
    func_0019A758(text, 1, at, 0.64f, scale * 0.048f, scale * 0.07f, 0.0f, bright, 0x1F);
    at += D_003B20A0.width_ratio * 0.027f;
    slash = texture_find_text(D_00525860);
    sprite = sprite_new(0);
    set_kind(sprite, 1);
    sprite->unk8 = 0x14;
    sprite->unkC = slash;
    set_colors(sprite, bright);
    set_uv(sprite, 0x200, 0x200, 0x200, 0x210);
    ((VecUnion *) &sprite->unk10)->v = vec_set(at, 0.647f, 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk30)->v = vec_set(0.0390625f, EUROPE(0.062499997f, 0.0546875f), 0.0f, 0.0f);
    ((VecUnion *) &sprite->unk50)->v = vec_set(0.0f, 0.5f, 0.0f, 0.0f);
    at += D_003B20A0.width_ratio * 0.06f;
    n = D_00535EC0->goal;
    if (n >= 10) {
        sprintf(text, D_00535E90, n / 10);
        func_0019A758(text, 1, at, 0.647f, scale * 0.039f, scale * 0.055f, 0.0f, bright, 0x1E);
        at += D_003B20A0.width_ratio * 0.034f;
    }
    sprintf(text, D_00535E90, n % 10);
    func_0019A758(text, 1, at, 0.647f, scale * 0.039f, scale * 0.055f, 0.0f, bright, 0x1F);
#endif
    shift = 0.0f;
    arrows = 3;
    texture = texture_find_text(D_00535E98);
    if (D_00535EC0->selected == 0) {
        arrows = 2;
    }
    if (D_00535EC0->selected == D_00535EC0->count - 1) {
        arrows = 1;
    }
    if (D_00535EC0->count == 1) {
        arrows = 0;
    }
    swing = float_cos(D_00535EC0->unk1C * 1.5707963f - 1.5707963f) * -0.02f;
    D_00535EC0->unk1C += 0.03f;
    D_00535EC0->unk1C = float_mod(D_00535EC0->unk1C, 1.0f);
    for (i = 0; i < 2; i++) {
        if ((i + 1) & arrows) {
            if (i != 0) {
                swing = -swing;
            }
            sprite = sprite_new(0);
            set_kind(sprite, 1);
            sprite->unk8 = 0x14;
            sprite->unkC = texture;
            set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
            set_uv(sprite, i << 10, 8, 0x400, 0x400);
            ((VecUnion *) &sprite->unk10)->v = vec_set(x - 0.3f + shift + swing, y - 0.2f, 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk30)->v = vec_set(0.125f, EUROPE(0.14285714f, 0.125f), 0.0f, 0.0f);
            ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        }
        shift += 0.6f;
    }
#ifdef VERSION_SCPS_15025
    {
        s128 place = dvt_send_read_value(D_00525870, D_00525880, vec_set(0.5f, 0.5f, 0.0f, 0.0f));

        func_00333178(low_float(place), low_float(prot3w(place)), 0xC, 0x100);
    }
#else
    decide.v = dvt_send_read_value(D_00525870, D_00525880, vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    cancel.v = dvt_send_read_value(D_00525890, D_005258A0, vec_set(0.5f, 0.5f, 1.0f, 1.0f));
    adjust.v = dvt_send_read_value(D_005258B0, D_005258C0, vec_unit_w());
    adjust.v = vec_mul(adjust.v, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    decide.v = vec_add(decide.v, adjust.v);
    cancel.v = vec_add(cancel.v, adjust.v);
    func_00332628(decide.f[0], 8, decide.f[1], 0x1E, vec_set(decide.f[2], decide.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_00332628(cancel.f[0], 4, cancel.f[1], 0x1E, vec_set(cancel.f[2], cancel.f[3], 1.0f, 1.0f), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
#endif
    if (D_00535EC0->flags & 1) {
        func_00331258(D_00535EC0);
    }
}
