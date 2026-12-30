#include "common.h"
#include "pair64.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    Pair64 pos;
    u8 pad20[0x7860];
} Slot; /* size 0x7880 */

typedef struct {
    u8 pad0[0xF8];
    long state; /* not long long: the order of the stores shows that it is another type than the halves of the pairs */
    Pair64 from;
    union {
        f32 f;
        s32 i;
    } timer;
    u8 pad114[0xC];
    Pair64 start;
    union {
        Pair64 pair;
        f32 f[4];
    } end;
    u8 pad140[0x40];
    s32 slot;
} Item;

extern Slot D_0046DB00[];
extern f32 D_00535460;

void func_0022EBA8(Item *self) {
    if (self->state == 1) {
        Slot *slot = &D_0046DB00[self->slot];

        self->start = self->from;
        self->timer.i = 0;
        self->state = 2;
        self->end.pair = slot->pos;
        self->end.f[1] += D_00535460;
    }
}
