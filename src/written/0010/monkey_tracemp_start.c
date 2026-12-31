#include "common.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 move_path_new(s32, s32);

/* What the caller leaves in the work area, and what the work area holds afterwards. The names are guesses. */
typedef struct {
    s32 owner;
    s32 value;
} Params;

typedef struct {
    s32 owner;
    void *node; /* what move_path_new returns, a pointer there */
    u8 pad8[0xC];
    s32 value;
} State;

s32 monkey_tracemp_start(s32 arg0) {
    State *state = (State *) func_001FEE58(arg0);
    Params params = *(Params *) func_001FEE58(arg0);

    state->owner = params.owner;
    state->node = (void *) move_path_new(params.owner, 2);
    state->value = params.value;
    return 1;
}
