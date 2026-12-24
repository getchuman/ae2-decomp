#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
extern VecUnion D_004F8CC0[], D_004F8CD0[];

s32 func_001DA650(s128);
s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA978(s32);

void func_0018D800(void) {
    send_message(func_001DA978(func_001DA6F8(func_001DA650(D_004F8CC0[0].v))), 0x37, vec_with_word_x((s128) 0, 1));
    send_message(func_001DA978(func_001DA6F8(func_001DA650(D_004F8CD0[0].v))), 0x37, vec_with_word_x((s128) 0, 1));
}
