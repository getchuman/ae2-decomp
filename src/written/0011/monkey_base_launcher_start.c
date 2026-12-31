#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* The names are guesses. */
typedef struct {
    s32 w[8];
} Params;

typedef struct {
    s32 unk0;
    u8 unk4[0xC];
    s128 unk10;
    u8 unk20[0x10];
    s32 unk30, unk34;
} State;

typedef union {
    Params params;
    s128 q[2];
} SavedParams;

/* This accessor returns its argument unchanged. */
s32 func_001FEE58(s32) __attribute__((pure));
void monkey_sub_launcher_fly(s32, s128);

s32 monkey_base_launcher_start(s32 arg0) {
    /* Matching device: the state in s1. */
    register State *state __asm__("$17") = (State *) func_001FEE58(arg0);
    SavedParams saved;
    s32 self;

    saved.params = *(Params *) func_001FEE58(arg0);
    self = arg0;
    state->unk34 = 0;
    state->unk10 = saved.q[0];
    state->unk30 = 0;
    state->unk0 = 0;
    if (vec_is_nonzero(saved.q[1])) {
        /* Matching device: gives s0 up on this path, so that the branch is an ordinary one. */
        __asm__ volatile("" : "=r"(arg0));
        monkey_sub_launcher_fly(self, saved.q[1]);
    }
    return 1;
}
