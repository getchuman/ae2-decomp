#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_004D4220.h"
#include "game.h"

typedef struct {
    s32 blend;
    f32 r, g, b, a;
} Layer;

void func_00282E40(s128, s32, s32, s128, f32, f32);
void player_flare_color(T004D4220 *);
s32 texture_find_text(s128 *);
extern Layer D_004D5670[];
extern s128 D_0051F4A0[];
extern f32 D_0053596C;

void player_flare_draw(void) {
    T004D4220 *self = &D_004D4220;
    f32 part = self->unkA64 * 0.014285714f;
    f32 light = 120.0f;
    s32 picture, i;

    if (!(D_003B20A0.pause & 4) && self->unkA5C > 0.0f) {
        self->unkA5C = float_max(self->unkA5C - 0.02f, 0.0f);
    }
    player_flare_color(self);
    if (self->unk364 == 0x30 && self->unkA64 != 0) {
        picture = texture_find_text(D_0051F4A0);
        if (part < 0.2f) {
            light *= part * 5.0f;
        } else if (part >= 0.55f) {
            light *= (1.0f - part) * 1.8181819f;
        }
        light *= 0.4f;
        for (i = 0; i < 5; i++) {
            f32 alpha = light;
            f32 size = (i * 0.1f + 0.9f) * (2.5f - part);
            f32 angle;
            Layer *layer;
            s128 color, place;

            if (D_0053596C > 0.0f) {
                size = D_0053596C * 1.5f + 2.4f;
                alpha = D_0053596C * 36.0f + 30.0f;
                if (i == 4) {
                    break;
                }
            }
            func_00282E40(vec_words(D_004D5670[i].r, D_004D5670[i].g, D_004D5670[i].b, float_min(alpha * D_004D5670[i].a, 255.0f)), picture, D_004D5670[i].blend, vec_set(0.5f, 0.5f, 0.0f, 0.0f), size, float_mod(i * 6.2831851f * 0.2f + (i + 1) * 1.5f * 1.8849553f * part, 6.2831851f));
        }
    }
}
