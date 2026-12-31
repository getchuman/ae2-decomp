#include "common.h"
#include "sprite.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x400];
    s128 offset, speed;
    s32 time;
} Object;
typedef struct {
    u8 pad0[0x8A0];
    s128 pos;
} Player;

Sprite *sprite_new(s32);
Player *player_get(s32);
s32 texture_find_text(s128 *);

extern s128 D_003DD3C0[];
extern s32 D_004D1FA0[];
extern s128 D_0051EC90[];
extern s128 D_0051ECA0[];

/* A mark that flies away above the player's head, with a trail of three weaker ones behind it. */
void pipocchi_draw_warning(Object *object) {
    s32 i, blend;
    f32 fade;
    Player *player = player_get(0);
    s32 time = object->time;

    if (time <= 0) {
        return;
    }
    if (D_003B20A0.pause & 4) {
        object->time = 0;
        return;
    }
    if (D_003B20A0.pause == 0) {
        object->offset = vec_add_xyz(object->offset, object->speed);
        object->speed = vec_scale(object->speed, 0.93f);
        object->time = time - 1;
    }
    blend = 0x44;
    if (time > FRAMES_DOWN(85)) {
        blend = D_004D1FA0[FRAMES(90) - time];
    }
    if (time < 10) {
        fade = time * 0.1f;
    } else {
        fade = 1.0f;
    }
    for (i = 0; i < 4; i++) {
        VecUnion at;
        f32 x, y, size;
        Sprite *sprite;

        at.v = vec_sub(object->offset, vec_scale(object->speed, (f32) (i * 2)));
        at.v = vec_add_xyz(at.v, vec_add(player->pos, vec_only_y(21.249997f)));
        at.v = mat_apply(D_003DD3C0, at.v);
        if (at.f[2] > 0.0f) {
            x = (at.f[0] / at.f[3] + 1.0f) * 0.5f;
            y = (at.f[1] / at.f[3] + 1.0f) * 0.5f;
            size = float_min(300.0f / at.f[3], 0.99999995f) * (1.0f - i * 0.25f * 0.2f);
            sprite = sprite_new(0);
            sprite->unk4 = 1;
            sprite->unk8 = 20 - i;
            sprite->unkC = texture_find_text(D_0051EC90);
            sprite->unk80 = 0;
            sprite->unk82 = 0;
            sprite->unk84 = 0x400;
            sprite->unk86 = 0x400;
            sprite->unk10 = vec_set(x, y, 0.0f, 0.0f);
            sprite->unk70 = blend;
            set_colors(sprite, vec_set(106.0f, 210.0f, 112.0f, (1.0f - i * 0.33333334f) * 100.0f * fade));
            sprite->unk30 = vec_set(size * 0.2f, size * 0.26f, 0.0f, 0.0f);
            sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            if (i == 0) {
                sprite = sprite_new(0);
                sprite->unk4 = 1;
                sprite->unk8 = 22;
                sprite->unkC = texture_find_text(D_0051ECA0);
                sprite->unk80 = 0x300;
                sprite->unk82 = 0x300;
                sprite->unk84 = 0x300;
                sprite->unk86 = 0x300;
                sprite->unk10 = vec_set(x, y, 0.0f, 0.0f);
                sprite->unk70 = blend;
                set_colors(sprite, vec_set(128.0f, 128.0f, 128.0f, fade * 128.0f));
                sprite->unk30 = vec_set(size * 0.11f, size * 0.135f, 0.0f, 0.0f);
                sprite->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
            }
        }
    }
}
