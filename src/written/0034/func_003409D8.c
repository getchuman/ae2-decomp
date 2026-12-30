#include "script_stack.h"
#include "vu0.h"

s128 func_003409D8(s32 arg0, void *obj, s128 unused) {
    mat_copy((void *)low_word(script_arg(1)), obj + 0x430);
    return (s128)0;
}
