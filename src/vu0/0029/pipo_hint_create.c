#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s128 func_001DA880(s32);
s32 func_001DB958(s128);

s128 pipo_hint_create(s32 self, s32 *out) {
    VecUnion pos;
    s32 mask, bit, i;

    pos.v = func_001DA880(self);
    out[0] = func_001DB958(script_arg(0));
    out[1] = func_001DB958(script_arg(1));
    bit = 1;
    mask = low_word(script_arg(2));
    out[2] = bit;
    for (i = 0; i < 13; i++, bit <<= 1) {
        if (mask & bit) {
            out[2] = i;
            break;
        }
    }
    return 0;
}
