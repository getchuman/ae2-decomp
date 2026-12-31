#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"
#include "sprite.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"

typedef struct {
    s32 id[4];
} Kinds;

Sprite *sprite_new(s32);
f32 float_cos(f32);
s128 dvt_send_read_value(s128, s128, s128);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
s32 texture_find_text(s32);

extern Kinds D_00522A40;
extern s128 D_00522A50[], D_00522A60[], D_00522A70[], D_00522A80[], D_00522A90[], D_00522AA0[];
extern s128 D_00522AB0[], D_00522AC0[], D_00522AD0[], D_00522AE0[], D_00522AF0[], D_00522B00[];
extern M2C_UNK D_00535AE8[];

/* The first two floats of a vector, without the way through memory. y_of works in its parameter: that decides what the compiler takes
   out of the loop. Inline functions are an inference. */
static inline f32 x_of(s128 v) {
    return low_float(v);
}

static inline f32 y_of(s128 v) {
    f32 y;

    __asm__("prot3w %0,%1" : "=r"(v) : "r"(v));
    __asm__("sll %0,%1,0" : "=r"(y) : "r"(v));
    return y;
}

static inline f32 swing_of(void *self) {
    f32 r = 0.0f;

    if (D_003B20A0.pause & 0x8000) {
        return r;
    }
    r = float_cos(M2C_FIELD(self, f32 *, 0x72C) * 1.5707963f - 1.5707963f) * -0.02f;
    return r;
}

static inline f32 turn_of(s32 upright) {
    f32 r = 0.0f;

    if (!upright) {
        return r;
    }
    return 1.5707963f;
}

/* Draws up to two turned arrows with their shadow at position, beside or below each other, and a picture to each. flags says which of them
   and which pictures. That they are arrows is a guess. */
void func_003015C0(void *self, s128 position, s32 upright, s32 flags, s32 layer, f32 step) {
    Kinds kinds;
    s32 texture;
    f32 turn;
    s128 place, size, textPlace, textSize, shadow, move;
    f32 swing;
    f32 offset;
    f32 textOffset;
    f32 angle;
    s32 kind;
    s32 i;

    offset = 0.0f;
    texture = texture_find_text((s32) (void *) D_00535AE8);
    kinds = D_00522A40;
    textOffset = 0.1f;
    place = dvt_send_read_value(D_00522A50[0], D_00522A60[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    size = dvt_send_read_value(D_00522A70[0], D_00522A80[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    textPlace = dvt_send_read_value(D_00522A90[0], D_00522AA0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    textSize = dvt_send_read_value(D_00522AB0[0], D_00522AC0[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    shadow = dvt_send_read_value(D_00522AD0[0], D_00522AE0[0], vec_set(0.03f, 0.03f, 0.0f, 0.0f));
    move = dvt_send_read_value(D_00522AF0[0], D_00522B00[0], vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    step += x_of(move);
    swing = swing_of(self);
    M2C_FIELD(self, f32 *, 0x72C) += 0.03f;
    kind = (flags & 0x1000) ? 2 : 0;
    M2C_FIELD(self, f32 *, 0x72C) = float_mod(M2C_FIELD(self, f32 *, 0x72C), 1.0f);
    turn = turn_of(upright);
    angle = 3.1415926f;
    for (i = 0; i < 2; i++) {
        Sprite *sprite;

        if (i == 0 && !(flags & 0x10)) {
            offset += step;
            angle -= 3.1415926f;
            textOffset += step - 0.2f;
            continue;
        }
        if (i == 1 && !(flags & 1)) {
            offset += step;
            angle -= 3.1415926f;
            textOffset += step - 0.2f;
            continue;
        }
        if (i != 0) {
            swing = -swing;
        }
        angle -= 3.1415926f;
        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = layer;
        sprite->unkC = texture;
        set_colors(sprite, color_set(0.0f, 0.0f, 0.0f, 36.0f));
        sprite->unk80 = 8;
        sprite->unk82 = 8;
        sprite->unk84 = 0x400;
        sprite->unk86 = 0x400;
        if (!upright) {
            ((VecUnion *) &sprite->unk10)->v = vec_set(x_of(position) + offset + swing + x_of(place) + x_of(shadow) + 0.02f, y_of(position) + y_of(place) + y_of(shadow) + 0.02f, 0.0f, 0.0f);
        } else {
            ((VecUnion *) &sprite->unk10)->v = vec_set(x_of(position) + x_of(place) + x_of(shadow) + 0.03f, y_of(position) + offset + swing + y_of(place) + y_of(shadow) + 0.03f, 0.0f, 0.0f);
        }
        ((VecUnion *) &sprite->unk30)->v = vec_set(x_of(pcpyud_a0(position)) * 0.125f * x_of(size), y_of(pcpyud_a0(position)) * EUROPE(0.14285714f, 0.125f) * y_of(size), 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite->unk88 = turn + angle;
        sprite->unk8C = 0.0f;

        sprite = sprite_new(0);
        sprite->unk4 = 1;
        sprite->unk8 = layer;
        sprite->unkC = texture;
        set_colors(sprite, color_set(128.0f, 128.0f, 128.0f, 128.0f));
        sprite->unk80 = 8;
        sprite->unk82 = 8;
        sprite->unk84 = 0x400;
        sprite->unk86 = 0x400;
        if (!upright) {
            ((VecUnion *) &sprite->unk10)->v = vec_set(x_of(position) + offset + swing + x_of(place), y_of(position) + y_of(place), 0.0f, 0.0f);
        } else {
            ((VecUnion *) &sprite->unk10)->v = vec_set(x_of(position) + x_of(place), y_of(position) + offset + swing + y_of(place), 0.0f, 0.0f);
        }
        ((VecUnion *) &sprite->unk30)->v = vec_set(x_of(pcpyud_a0(position)) * 0.125f * x_of(size), y_of(pcpyud_a0(position)) * EUROPE(0.14285714f, 0.125f) * x_of(size), 0.0f, 0.0f);
        ((VecUnion *) &sprite->unk50)->v = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
        sprite->unk88 = turn + angle;
        sprite->unk8C = 0.0f;
        if (flags & 0x1100) {
            func_00224820(vec_set(x_of(position) + textOffset + x_of(textPlace), y_of(position) + y_of(textPlace), 1.0f, 1.0f),
                          vec_set(x_of(textSize), y_of(textSize), 0.0f, 1.0f), kinds.id[kind + i], layer, 0.0f,
                          vec_set(128.0f, 128.0f, 128.0f, 128.0f), 1);
        }
        offset += step;
        textOffset += step - 0.2f;
    }
}
