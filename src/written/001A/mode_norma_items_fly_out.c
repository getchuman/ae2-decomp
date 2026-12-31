#include "common.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x88];
    s32 unk88, unk8C;
} Sprite;

typedef struct {
    u8 pad0[0x10];
    f32 x, y;
    u8 pad18[0x8];
    f32 from_x, from_y;
    s16 state;
    u8 pad2A[0x12];
    Sprite *sprite;
    u8 pad40[0x10];
} Item; /* size 0x50 */

void demo_chr_set_motion_speed(s32, f32);
s32 pipocchi_is_present(void);
void player_start_motion(s32, s32, f32, s32);
s32 player_get(s32);

extern Item D_003DFA10[]; /* see mode_norma_update */
extern s32 D_003DFFA0[];

/* Where an item comes from: a given x, or one to the left or right of its place. */
static inline void item_from(Item *item, f32 x) {
    item->state = 3;
    item->from_x = x;
}

static inline void item_from_left(Item *item) {
    item->state = 3;
    item->from_x = item->x - 1.0f;
    item->from_y = item->y;
}

static inline void item_from_right(Item *item) {
    item->state = 3;
    item->from_x = item->x + 1.0f;
    item->from_y = item->y;
}

static inline void item_sprite_reset(Item *item) {
    Sprite *sprite = item->sprite;

    if (sprite != 0) {
        sprite->unk88 = 0;
        sprite->unk8C = 0;
    }
}

/* Sends the items of the screen off again (state 3) and plays a sound. The purpose is a guess. */
void mode_norma_items_fly_out(void) {
    s32 i;
    Item *item;

    item_from(&D_003DFA10[0], BY_VERSION(-0.5f, -0.625f));
    item_from_left(&D_003DFA10[3]);
    item_from(&D_003DFA10[13], -0.765625f);
    item_from(&D_003DFA10[2], BY_VERSION(1.5f, 1.625f));
    item_from(&D_003DFA10[1], 1.718f);
    /* matching device: one variable for items 6 to 10 and 15, so that the compiler does not know where it points. */
    for (i = 0; i < 5; i++) {
        item = &D_003DFA10[6 + i];
        item_from_right(item);
    }
    item = &D_003DFA10[15];
    item_from_right(item);
    item_from_left(&D_003DFA10[4]);
    item_sprite_reset(&D_003DFA10[4]);
    item_from_left(&D_003DFA10[5]);
    item_sprite_reset(&D_003DFA10[5]);
    player_start_motion(player_get(0), 0xEF, 2.0f, 0);
    if (pipocchi_is_present() != 0) {
        demo_chr_set_motion_speed(D_003DFFA0[0], 2.0f);
    }
}
