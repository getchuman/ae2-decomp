#include "common.h"

typedef struct {
    s32 pad[2];
    s32 active, mode;
} State;

extern State *func_001FEE58(void *);
extern s32 func_001FF128(void *);

s32 func_001171E0(void *object) {
    State *state;
    /* Matching device: prepare the fallback argument before copying v0. */
    register State *result __asm__("$2") = func_001FEE58(object);
    void *target = object;
    __asm__("" : "+r"(result) : "r"(target));
    state = result;

    if (state->active) {
        state->mode = 1;
        return 7;
    }
    return func_001FF128(target);
}
