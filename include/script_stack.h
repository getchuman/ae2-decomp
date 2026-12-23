#ifndef SCRIPT_STACK_H
#define SCRIPT_STACK_H
#include "common.h"

/* The stack of 128-bit values that D_003B2140 points to. The functions that use it take their arguments from it: argument i
   is stack[frame[depth] + i]. Guess: the stack of a script interpreter. Offsets from func_0013FED8 and func_0010AB28. */
typedef struct {
    s128 stack[128];  /* 0x000 */
    s32 frame[33];    /* 0x800  start of the values of each call */
    s32 depth;        /* 0x884 */
} ScriptStack;

extern ScriptStack *D_003B2140[]; /* one pointer; as an array, so that GCC does not reach it through $gp */

#define SCRIPT_ARG(i) (D_003B2140[0]->stack[D_003B2140[0]->frame[D_003B2140[0]->depth] + (i)])

#endif
