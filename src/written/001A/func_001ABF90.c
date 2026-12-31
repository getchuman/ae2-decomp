#include "sprite.h"
#include "sprite_xy.h"

typedef struct {
    s128 name;
    f32 x, y;
    s32 width, height;
    s32 field20, field24, field28, field2C, field30;
    u16 u, v, u2, v2;
    Sprite *sprite;
    s32 active, field44, field48, layer;
} Item;

extern Item D_003DFA10[];
extern Sprite *func_0018A3F8(s32);
extern s32 func_0034BE40(s128);

static inline void set_uv(Sprite *s, u16 u, u16 v, u16 u2, u16 v2) {
    s->unk80 = u;
    s->unk82 = v;
    s->unk84 = u2;
    s->unk86 = v2;
}

/* Puts x and y below a pair that is packed already. The name is a guess. */
static inline s128 below(s128 high, f32 x, f32 y) {
    s128 low = sprite_xy(x, y);

    return ppacwn(high, low);
}

void func_001ABF90(s32 index) {
    Item *item = &D_003DFA10[index];
    Sprite *sprite;
    s128 high;

    if (!item->active) {
        return;
    }
    sprite = item->sprite;
    if (!sprite) {
        sprite = item->sprite = func_0018A3F8(0);
    }
    item->field30 = 0;
    item->field20 = 0;
    item->field24 = 0;
    sprite->unkC = func_0034BE40(item->name);
    high = sprite_xy(0.0f, 0.0f);
    sprite->unk4 = -1;
    ((VecUnion *) &sprite->unk10)->v = below(high, item->x, item->y);
    ((VecUnion *) &sprite->unk30)->v = below(high, item->width * (1.0f / 512.0f), item->height * 0.0022321428f);
    set_uv(sprite, item->u, item->v, item->u2, item->v2);
    ((VecUnion *) &sprite->unk50)->v = below(high, 0.5f, 0.5f);
    sprite->unk8 = item->layer;
}
