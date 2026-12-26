#include "common.h"

typedef struct {
    u8 pad[0xA8];
    u64 seed;
} RandState;

extern RandState *_impure_ptr;

s32 rand(void) {
    RandState *state = _impure_ptr;
    u64 next = state->seed * 0x5851F42D4C957F2DULL + 1;

    state->seed = next;
    return (next >> 32) & 0x7FFFFFFF;
}
