#include "script_stack.h"
#include "game.h"

extern void **object_work(void *, s32);
extern void *object_find(s128);
extern void *func_001DA6F8(void *);
extern s32 func_001DA8C8(void *);
extern s128 func_001DA880(void *);
extern void values_call(void *, s128);

s128 script_proc(void *obj, s32 event) {
    s32 result = 0;
    void **id = object_work(obj, 16);
    switch (event) {
    case 1:
        *id = object_find(script_arg_of(D_003B2140[0], 0));
        break;
    case 6:
        if (func_001DA8C8(func_001DA6F8(*id)) & 0x80) {
            values_call((void *) D_003B20A0.stage_values, func_001DA880(obj));
        }
        break;
    }
    return ppacw_0b(ppacw_0b(result));
}
