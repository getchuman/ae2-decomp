#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* This accessor returns its argument unchanged. */
s32 func_001FEE58(s32) __attribute__((pure));
void func_00110968(s32, s128);

typedef struct { s32 w[8]; } Params;

s32 func_00110DF0(s32 arg0) {
    union { Params words; s128 q[2]; } saved;
    /* Match argument and actor lifetimes across the unaligned copy. */
    register s32 reserve __asm__("$16");
    register s32 param __asm__("$4");
    register s32 actor __asm__("$17") = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    param = arg0;
    M2C_FIELD(actor, s32 *, 0x34) = 0;
    M2C_FIELD(actor, s128 *, 0x10) = saved.q[0];
    /* Keep the two word clears in order. */
    M2C_FIELD(actor, volatile s32 *, 0) = 0;
    M2C_FIELD(actor, volatile s32 *, 0x30) = 0;
    if (vec_is_nonzero(saved.q[1])) {
        /* Reserve s0 on this path to match the ordinary branch delay slot. */
        __asm__ volatile("" : "=r"(reserve));
        func_00110968(param, saved.q[1]);
    }
    return 1;
}
