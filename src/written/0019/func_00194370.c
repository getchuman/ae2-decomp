#include "common.h"
#include "mmi.h"

typedef struct {
    s64 a, b;
} Pair;

typedef struct {
    u8 pad[12];
    s32 flags;
    u8 pad10[0x4C];
    s32 mode;
    u8 pad60[32];
    Pair pair;
    s32 pad90, reset, start, frame;
} Slot;

extern s32 D_003B20A0[];
Slot *func_00195048(s128);
void func_00194508(s128, f32, f32);
void func_00194F00(Slot *);

Slot *func_00194370(s128 id, Pair pair, f32 x, f32 y) {
    Slot *slot;

    if (vec_is_zero(id)) {
        return 0;
    }
    slot = func_00195048(id);
    if (slot->flags) {
        /* Match the ID spill on the busy path. */
        volatile s128 busy = id;
        return 0;
    }
    slot->mode = 0;
    func_00194508(id, x, y);
    func_00194F00(slot);
    {
        /* Match the two halves of the pair copy. */
        register s64 a __asm__("$3") = pair.a;
        register s64 b __asm__("$4");
        slot->pair.a = a;
        b = ((volatile Pair *)&pair)->b;
        ((volatile Slot *)slot)->reset = 0;
        slot->pair.b = b;
    }
    slot->start = D_003B20A0[17];
    slot->frame = D_003B20A0[17];
    return slot;
}
