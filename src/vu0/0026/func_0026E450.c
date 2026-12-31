#include "common.h"
#include "sprite.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "globals/D_003DD270.h"
#include "game.h"

/* One of two marks that hang in the world and are drawn over it. The names are guesses. */
typedef struct {
    s8 used;
    s8 unk1;
    s8 kind;
    s8 unk3;
    u8 unk4;
    f32 scale;
    s32 unkC;
    f32 alpha;
    s32 unk14;
    s128 pos;
    s128 unk30;
    s128 unk40;
} Mark; /* size 0x50 */
typedef struct {
    s128 *unk0;
    u16 unk4, unk6, unk8, unkA;
} Picture;

Picture *func_00224510(s32);
Sprite *sprite_new(s32);
s32 texture_find_text(s128 *);
void func_001B9B30(s128, f32, f32);
extern s128 D_003DD3C0[];
extern Mark D_005D65B0[2];
extern s128 D_0051D840[];
extern s128 D_0051D850[];
extern s128 D_0051D860[];

/* matching device: the two helpers, pair(), and the first blend value written out decide
   which constants the compiler moves out of the loop. */
static inline void set_kind(Sprite *sprite, s32 kind) {
    sprite->unk4 = 1;
    sprite->unk8 = kind;
}
static inline s128 pair(f32 x, f32 y) {
    return vec_set(x, y, 0.0f, 0.0f);
}
static inline void set_look(Sprite *sprite, s64 blend, f32 r, f32 g, f32 b, f32 a) {
    sprite->unk70 = blend;
    set_colors(sprite, vec_set(r, g, b, a));
}

void func_0026E450(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        Mark *mark = &D_005D65B0[i];
        VecUnion at, unused;
        f32 alpha = mark->alpha;
        f32 size;
        s32 number;
        Sprite *sprite;

        if (!mark->used) {
            continue;
        }
        number = mark->kind == -1 ? 25 : mark->kind == -2 ? 6 : mark->kind + 14;
        at.v = mat_apply(D_003DD3C0, mark->pos);
        if (at.f[2] > 0.0f && at.f[3] > 1.0f) {
            at.f[0] = (at.f[0] / at.f[3] + 1.0f) * 0.5f;
            at.f[1] = (at.f[1] / at.f[3] + 1.0f) * 0.5f;
            if (at.f[0] < -0.5f || at.f[0] > 1.5f || at.f[1] < -0.5f || at.f[1] > 1.5f) {
                continue;
            }
            size = float_min(230.93998f / (at.f[3] * D_003DD270.unk8), 2.0f);
            unused.v = vec_set(size, size, 0.0f, 0.0f);
            if (mark->kind >= 0 || (D_003B20A0.frame & 31) >= 10) {
                Picture *picture = func_00224510(number);

                sprite = sprite_new(0);
                set_kind(sprite, 5);
                sprite->unkC = texture_find_text(picture->unk0);
                {
                    s32 u0 = picture->unk4 << 4, v0 = picture->unk6 << 4, u1 = picture->unk8 << 4, v1 = picture->unkA << 4;

                    sprite->unk80 = u0;
                    sprite->unk82 = v0;
                    sprite->unk84 = u1;
                    sprite->unk86 = v1;
                }
                sprite->unk10 = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
                set_look(sprite, 0x44, 128.0f, 128.0f, 128.0f, alpha * 128.0f);
                sprite->unk30 = vec_set(size * 0.25f, size * 0.25f * 1.3f, 0.0f, 0.0f);
                sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            }
            size *= mark->scale;
            sprite = sprite_new(0);
            set_kind(sprite, 5);
            sprite->unkC = texture_find_text(D_0051D840);
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x400;
            sprite->unk86 = 0x400;
            sprite->unk10 = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
            sprite->unk70 = 0x48;
            set_colors(sprite, vec_set(106.0f, 210.0f, 112.0f, alpha * 120.0f));
            sprite->unk30 = vec_set(size * 0.35f, size * 0.35f * 1.3f, 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite = sprite_new(0);
            set_kind(sprite, 6);
            sprite->unkC = texture_find_text(D_0051D850);
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x200;
            sprite->unk86 = 0x200;
            sprite->unk10 = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
            set_look(sprite, 0x49, 106.0f, 210.0f, 112.0f, alpha * 50.0f);
            sprite->unk30 = vec_set(size * 0.4f, size * 0.4f * 1.3f, 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            sprite = sprite_new(0);
            set_kind(sprite, 9);
            sprite->unkC = texture_find_text(D_0051D860);
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x400;
            sprite->unk86 = 0x400;
            sprite->unk10 = vec_set(at.f[0], at.f[1], 0.0f, 0.0f);
            set_look(sprite, 0x48, 128.0f, 128.0f, 128.0f, alpha * 128.0f);
            sprite->unk30 = vec_set(size * 0.15f, size * 0.15f * 1.3f, 0.0f, 0.0f);
            sprite->unk50 = pair(-0.1f, 0.9f);
            func_001B9B30(mark->pos, 8.9999991f, 40.0f);
        }
    }
}
