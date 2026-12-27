#include "script_stack.h"

extern void **func_001DA910(void *, s32);
extern void *func_001DA650(s128);
extern void *func_001DA6F8(void *);
extern s32 func_001DA8C8(void *);
extern s128 func_001DA880(void *);
extern void func_001B6648(void *, s128);
extern void *D_003B215C[];

s128 func_001B5B48(void *obj, s32 event) {
    /* Keep the packed result word in s3 across the handler. */
    register s32 result __asm__("$19") = 0;
    void **id = func_001DA910(obj, 16);
    switch (event) {
    case 1:
        *id = func_001DA650(script_arg_of(D_003B2140[0], 0));
        break;
    case 6:
        if (func_001DA8C8(func_001DA6F8(*id)) & 0x80) {
            func_001B6648(D_003B215C[0], func_001DA880(obj));
        }
        break;
    }
    return ppacw_0b(ppacw_0b(result));
}
