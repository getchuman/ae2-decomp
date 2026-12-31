#include "script_stack.h"
#include "vu0.h"

s128 warp_message14(s32 arg0, void *obj, s128 unused) {
    mat_copy((void *)low_word(script_arg(1)), obj + 0x430);
    return (s128)0;
}
