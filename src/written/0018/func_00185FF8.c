#include "common.h"

typedef struct {
    u8 pad[0x7190];
    s32 ids[0];
} State;

extern s32 func_001B7A88(s32, s128, f32);
extern void func_001B7C98(s32, s128, f32);

s32 func_00185FF8(u8 *actor, s32 index, s32 id) {
    s32 offset = index * 4;
    State *state = (State *)(actor + 8);
    /* Materialize the slot displacement separately as in retail. */
    register s32 delta __asm__("$2") = offset + 0x7190;
    s32 *slot = (s32 *)((u8 *)state + delta);
    /* Use v1 for the invalid handle. */
    register s32 invalid __asm__("$3") = -1;
    if (*slot == invalid) {
        *slot = func_001B7A88(id, *(s128 *)(actor + 0x140), 1.0f);
    } else {
        func_001B7C98(*slot, *(s128 *)(actor + 0x140), 1.0f);
    }
    return *(s32 *)(offset + (s32)state + 0x7190);
}
