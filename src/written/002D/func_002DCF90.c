#include "common.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x80];
    u8 part[0x34];
    s32 flags, unkB8;
    u8 unkBC[0x38];
    s32 timer;
    u8 unkF8[0x28];
    u8 unk120[0xD8];
    s32 unk1F8;
} Thing;

void func_003183D0(Thing *, s32, s32);
void func_00318620(void *, void *, s32);

static inline void mark(Thing *t, s32 kind) {
    if (kind == 1) {
        t->unk1F8 |= 0x8000;
    } else {
        t->unk1F8 |= 0x10000;
    }
    t->flags &= ~0x40000;
    t->flags &= ~3;
    t->unkB8 |= 1;
    t->timer = FRAMES(60);
    func_00318620(t->part, t->unk120, 7);
}

/* Marks one of the two: a if `own` is set, otherwise b. */
s32 func_002DCF90(Thing *a, Thing *b, s32 own, s32 kind) {
    if (!(a->flags & 1)) {
        return 0;
    }
    if (a->flags & 0xA0000) {
        return 0;
    }
    if (own == 0) {
        if (b->unkB8 & 1) {
            return 0;
        }
        func_003183D0(b, 2, 0x2710);
        b->flags |= 0x20000;
        if (!(b->flags & 1)) {
            kind = kind == 1 ? 2 : 1;
        }
        mark(b, kind);
        return 1;
    } else {
        if (a->unkB8 & 1) {
            return 0;
        }
        func_003183D0(a, 2, 0x2710);
        a->flags |= 0x20000;
        mark(a, kind);
        return 1;
    }
}
