#include "common.h"

typedef struct {
    u8 pad[0x7190];
    s32 ids[0];
} State;

extern s32 func_001B7A88(s32, s128, f32);
extern void func_001B7C98(s32, s128, f32);

s32 func_00186080(u8 *actor, s32 index, s32 id, s128 pos) {
    s32 offset = index * 4;
    State *state = (State *)(actor + 8);
    /* Materialize the slot displacement separately as in retail. */
    register s32 delta __asm__("$2") = offset + 0x7190;
    s32 *slot = (s32 *)((u8 *)state + delta);
    if (*slot == -1) {
        *slot = func_001B7A88(id, pos, 1.0f);
    } else {
        func_001B7C98(*slot, pos, 1.0f);
    }
    return *(s32 *)(offset + (s32)state + 0x7190);
}
