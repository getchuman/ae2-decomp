#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    u8 pad0[0x2CC];
    s32 flags;
    s32 state;
} Actor;

void func_0033A368(s32, Actor *);
s32 func_0033A3B8(s32, Actor *);

s128 func_003057F0(s32 id, Actor *self, s128 name) {
    func_0033A368(id, self);
    if (!(func_0033A3B8(id, self) & 1)) {
        return 0;
    }
    switch (self->state) {
    case 0:
        self->flags |= 1;
        self->state = 1;
    case 1:
        break;
    case 2:
    default:
        return 0;
    }
    return 0;
}
