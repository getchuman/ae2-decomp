#include "common.h"
#include "mmi.h"
#include "pair64.h"
#include "game.h"
#include "version.h"

typedef struct {
    u8 pad[12];
    s32 flags;
    u8 pad10[BY_VERSION(0x4C, 0x44)];
    s32 mode;
    u8 pad60[BY_VERSION(32, 40)];
    Pair64 pair;
    s32 pad90, reset, start, frame;
} Slot;

Slot *func_00195048(s128);
void func_00194508(s128, f32, f32);
void _FntMsgReq(Slot *);

Slot *func_00194370(s128 id, Pair64 pair, f32 x, f32 y) {
    Slot *slot;

    if (vec_is_zero(id)) {
        return 0;
    }
    slot = func_00195048(id);
    if (slot->flags) {
        volatile s128 busy = id;
        return 0;
    }
    slot->mode = 0;
    func_00194508(id, x, y);
    _FntMsgReq(slot);
    {
        s64 a = pair.a;
        s64 b;
        slot->pair.a = a;
        b = ((volatile Pair64 *)&pair)->b;
        ((volatile Slot *)slot)->reset = 0;
        slot->pair.b = b;
    }
    slot->start = (s32) D_003B20A0.frame;
    slot->frame = (s32) D_003B20A0.frame;
    return slot;
}
