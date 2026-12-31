#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 on;
    u8 unk1;
    u8 x;
    u8 y;
    f32 score;
} Item;

typedef struct {
    u8 unk0[0x20];
    Item items[0x400];
} List;

typedef struct {
    u8 unk0[0x74];
    f32 last;
    u8 unk78[0x2234];
    u8 open[0x400];
} State;

extern State *D_005354D4;

/* The open item with the highest score below the limit; 0 and 0 if there is none or if the score is the same as last time. */
void func_00234618(List *list, u8 *outX, u8 *outY, f32 limit) {
    f32 best = 0.0f;
    s32 i = 0;
    s32 index = -1;
    Item *item;

    for (; i < 0x400; i++) {
        if (list->items[i].on != 0 && (D_005354D4 == NULL || D_005354D4->open[i] != 0) && list->items[i].score < limit && best < list->items[i].score) {
            best = list->items[i].score;
            index = i;
        }
    }
    if (index == -1 || D_005354D4->last == best) {
        *outY = 0;
        *outX = 0;
        return;
    }
    D_005354D4->last = best;
    item = &list->items[index];
    *outX = item->x;
    *outY = list->items[index].y;
}
