#ifndef SCRIPT_STACK_H
#define SCRIPT_STACK_H
#include "common.h"
#include "mmi.h"

/* The stack of 128-bit values of the script interpreter (a guess from its use). A call saves the top, pushes the arguments and
   restores the top afterwards; argument i of the function that runs is stack[saved[depth - 1] + i]. */
typedef struct {
    s128 stack[128];  /* 0x000 */
    s32 top;          /* 0x800 */
    s32 saved[32];    /* 0x804  the top before each call */
    s32 depth;        /* 0x884 */
} ScriptStack;

/* A block of globals; what is known of it so far. */
typedef struct {
    u8 pad_00[0x3C];
    s32 unk3C;
    s32 unk40;
    u32 unk44;             /* 0x44  counts up; taken modulo a period by things that happen now and then (func_0015C5C0) */
    u8 pad_48[0x8];
    s128 random;           /* 0x50  state of the VU0's random number generator, see vu0.h */
    u8 pad_60[0x4];
    s32 unk64;             /* 0x64  some effects stand still while it is not 0 (func_001BC518) */
    u8 pad_68[0x10];
    s32 unk78;
    s32 unk7C;
    u8 pad_80[0x20];
    ScriptStack *script;   /* 0xA0 */
    ScriptStack *secondary; /* 0xA4  arguments read by func_001B66A8 and func_001B6818 */
    void *unkA8[5];         /* 0xA8  indexed in func_003611C8; the length is only what fits */
    s32 unkBC;
    s32 unkC0;             /* 0xC0 */
    f32 unkC4;             /* 0xC4 */
    u8 pad_C8[0x3];
    s8 unkCB;
    s8 unkCC;
    s8 unkCD;
    u8 pad_CE[0x2];
    s32 flags;             /* 0xD0 */
    s8 unkD4;
    u8 pad_D5;
    s8 unkD6;
    u8 pad_D7;
    s32 unkD8;
} Globals;

extern Globals D_003B20A0;
extern ScriptStack *D_003B2140[]; /* D_003B20A0.script; as an array, so that GCC does not reach it through $gp */

/* A constant of the script language: a vector or a name. A union, because the game does not assume that writing the
   stack's counters leaves it alone. */
typedef union {
    s128 q;
    f32 f[4];
    s32 w[4];
    s64 d[2];
} ScriptValue;

/* An inline function in the original too: the game adds i to the index before it scales it, which GCC 2.96 folds into the
   offset of the load when the same is written in place. */
static inline s128 script_arg(s32 i) {
    return D_003B20A0.script->stack[i + D_003B20A0.script->saved[D_003B20A0.script->depth - 1]];
}

/* The same from a pointer to the stack that the caller has loaded once, for several arguments in a row. func_002999E0 */
static inline s128 script_arg_of(ScriptStack *script, s32 i) {
    return script->stack[i + script->saved[script->depth - 1]];
}

/* A call into the script: script_begin, script_push for every argument that does not fit into the registers, the call,
   script_end. About 150 functions contain this sequence. */
static inline void script_begin(void) {
    D_003B20A0.script->saved[D_003B20A0.script->depth++] = D_003B20A0.script->top;
}

static inline void script_push(s128 value) {
    D_003B20A0.script->stack[D_003B20A0.script->top++] = value;
}

static inline void script_end(void) {
    D_003B20A0.script->top = D_003B20A0.script->saved[--D_003B20A0.script->depth];
}

/* a whole number as a script value */
static inline s128 script_int(s32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

/* a 64-bit value, a handle or a pointer with more to it, as a script value */
static inline s128 script_long(s64 value) {
    return pcpyld_0b(value);
}

/* The function of an object that receives messages: (object, message, first argument). */
typedef s32 (*ScriptReceiver)();
#define SCRIPT_RECEIVER(object) (*(ScriptReceiver *) ((s32) (object) + 0x38))

#endif
