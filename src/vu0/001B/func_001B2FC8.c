#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "sprite.h"
#include "sprite_xy.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    f32 x, y;
    u8 pad18[0x8];
    f32 fromX, fromY;
    s32 state;
    s32 wait;
    s32 unk30;
    u8 pad34[0x8];
    Sprite *sprite;
    f32 angle;
    f32 speed;
    u8 pad48[0x8];
} Icon; /* size 0x50 */
typedef struct {
    s32 unk0;
    u16 u, v, w, h;
} Picture;
typedef struct {
    s32 unk0;
    s32 id;
} Scene;
typedef struct {
    struct {
        s32 unk0;
        s32 unk4;
    } entries[32];
    s32 count;
    s32 pad[3];
} List;

Sprite *sprite_new(s32);
s32 pack_heap(void);
s32 heap_alloc(s32, char *, s32);
void func_001A4128(List *, s32);
s32 func_001A4198(s32);
s128 name_from_text(s32);
s32 func_001C6808(s32);
Picture *func_00224510(s32);
s32 texture_find(s128);
extern char D_004FB240[];
extern Scene D_0053EE00[];
extern Icon *D_0053643C;

static inline void set_part(Sprite *sprite, s32 u, s32 v, s32 w, s32 h) {
    sprite->unk80 = u << 4;
    sprite->unk82 = v << 4;
    sprite->unk84 = w << 4;
    sprite->unk86 = h << 4;
}

void func_001B2FC8(s32 arg0) {
    List list;
    Icon *icon;
    s32 n = 0;
    s32 i;
    s32 order;

    icon = D_0053643C = (Icon *) heap_alloc(0xA00, D_004FB240, pack_heap());
    func_001A4128(&list, D_0053EE00[0].id);
    i = 0;
    if (list.count > 0) {
        order = 32;
        do {
            if (list.entries[i].unk4 != 0) {
                Sprite *sprite = sprite_new(0);
                Picture *picture;
                s32 row, column;

                icon->sprite = sprite;
                icon->wait = n * 10 + FRAMES(90);
                icon->state = 1;
                icon->unk30 = 0;
                icon->angle = random_unit() * 6.2831836f;
                icon->speed = 120.0f - random_unit() * 30.0f;
                row = n / 8;
                column = n % 8;
                if (func_001C6808(D_0053EE00[0].id)) {
                    icon->x = 0.6775f;
                    icon->y = 0.62f;
                    icon->state = 4;
                    icon->fromX = 0.0f;
                    icon->fromY = 0.0f;
                } else {
                    f32 x = column * 0.065f + 0.45f;
                    f32 y = row * 0.12f + 0.5f;

                    icon->state = 3;
                    icon->fromX = x;
                    icon->fromY = y;
                    icon->y = y;
                    icon->x = x + 1.0f;
                }
                picture = func_00224510(func_001A4198(list.entries[i].unk0));
                sprite->unkC = texture_find(name_from_text(picture->unk0));
                sprite->unk4 = -1;
                ((VecUnion *) &sprite->unk10)->v = vec_set(icon->x, icon->y, 0.0f, 0.0f);
                if (func_001C6808(D_0053EE00[0].id)) {
                    ((VecUnion *) &sprite->unk30)->v = vec_set(picture->w * 0.001953125f, picture->h * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
                } else {
                    ((VecUnion *) &sprite->unk30)->v = vec_set(picture->w * 0.001953125f, picture->h * (1.0f / SCREEN_HEIGHT), 0.0f, 0.0f);
                }
                set_part(sprite, picture->u, picture->v, picture->w, picture->h);
                {
                    f32 half = 0.5f;

                    ((VecUnion *) &sprite->unk50)->v = vec_set(half, half, 0.0f, 0.0f);
                }
                icon++;
                sprite->unk8 = order;
                order += 2;
                n++;
            }
            i++;
        } while (i < list.count);
    }
}
