#include "common.h"

typedef struct { s32 result; } State;
typedef struct { u8 bytes[4]; } Bytes;

extern void *func_001FEE58(void *);
extern void func_00104768(void *, s128, s32);
extern s32 func_001E44B8(s32);

s32 func_0011ECE0(void *obj) {
    /* Keep the packed copy in memory until consumed. */
    volatile union {
        Bytes bytes;
        s32 word[1];
    } p;
    s32 mode;
    s32 flags;
    State *s = func_001FEE58(obj);

    /* Empty asms match the object move, flag branch and epilogue scheduling. */
    p.bytes = *(Bytes *)func_001FEE58(obj);
    __asm__("" : "+r"(obj));
    func_00104768(obj, 0, p.word[0]);
    flags = p.word[0] & 4;
    __asm__ volatile("" : : "r"(flags));
    mode = 0;
    if (flags) {
        mode = 1;
        __asm__("" : : "r"(mode));
    }
    s->result = func_001E44B8(mode);
    __asm__ volatile("" : : "r"(s));
    return 1;
}
