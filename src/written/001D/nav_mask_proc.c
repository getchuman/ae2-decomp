#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s32 target;
    s32 sound;
    s32 mask;
} State;

s32 object_find(s128);
s32 func_001DA6F8(s32);
s128 object_position(s32);
s32 func_001DA8C8(s32);
State *object_work(s32, s32);
void func_00201C80(s32);
void func_00201C90(s32);
s32 region_find(void *, s128);

/* matching device: &D_003B20A0.regions[i], the offset added in a second step, before the call. */
static inline s32 sound_start(s32 object, s32 i) {
    void **from = (void **) (i * sizeof(void *) + (s32) &D_003B20A0);
    s128 owner;

    from += 0xA8 / sizeof(void *);
    owner = object_position(object);
    return region_find(*from, owner);
}

/* Handles three messages for an object: 1 starts a sound, 7 tells if it is over, 6 ends it with its target. The purpose is a guess. */
s128 nav_mask_proc(s32 object, s32 message) {
    s32 done = 0;
    State *state = object_work(object, sizeof(State));

    if (message == 1) {
        s32 kind = low_word(script_arg(0));
        s128 target = script_arg(1);
        s32 flags = low_word(script_arg(2));

        state->target = object_find(target);
        state->sound = sound_start(object, kind);
        state->mask = flags == 0;
        if (flags & 1) {
            state->mask |= 0x10000;
        }
        func_00201C80(state->sound);
    } else if (message == 7) {
        done = state->target == 0;
    } else if (message == 6) {
        s32 target = func_001DA6F8(state->target);

        if (target == 0) {
            state->target = 0;
        } else if (func_001DA8C8(target) & state->mask) {
            func_00201C90(state->sound);
            state->target = 0;
        }
    }
    return script_int(done);
}
