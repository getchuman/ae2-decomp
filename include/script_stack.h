#ifndef SCRIPT_STACK_H
#define SCRIPT_STACK_H
#include "common.h"
#include "mmi.h"

/* The stack of 128-bit values that D_003B2140 points to. Argument i of the function that runs is
   stack[frame[depth] + i]. Guess: the stack of a script interpreter. */
typedef struct {
    s128 stack[128];  /* 0x000 */
    s32 frame[33];    /* 0x800  start of the values of each call */
    s32 depth;        /* 0x884 */
} ScriptStack;

extern ScriptStack *D_003B2140[]; /* one pointer; as an array, so that GCC does not reach it through $gp */

/* An inline function in the original too: the game adds i to the index before it scales it, which GCC 2.96 folds into the
   offset of the load when the same is written in place. */
static inline s128 script_arg(s32 i) {
    return D_003B2140[0]->stack[i + D_003B2140[0]->frame[D_003B2140[0]->depth]];
}

#endif
