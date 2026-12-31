#include "common.h"

typedef struct {
    u8 pad[0x7190];
    s32 ids[0];
} State;

extern s32 sound_play_at(s32, s128, f32);
extern void sound_set_place(s32, s128, f32);

s32 func_00185FF8(u8 *actor, s32 index, s32 id) {
    s32 offset = index * 4;
    State *state = (State *)(actor + 8);
    /* Materialize the slot displacement separately as in retail. */
    s32 delta = offset + 0x7190;
    s32 *slot = (s32 *)((u8 *)state + delta);
    s32 invalid = -1;
    if (*slot == invalid) {
        *slot = sound_play_at(id, *(s128 *)(actor + 0x140), 1.0f);
    } else {
        sound_set_place(*slot, *(s128 *)(actor + 0x140), 1.0f);
    }
    return *(s32 *)(offset + (s32)state + 0x7190);
}
