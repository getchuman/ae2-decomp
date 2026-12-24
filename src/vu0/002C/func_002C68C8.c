#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA910(s32, s32);
s32 func_001DB958(s128);
s32 func_001DA978(s32);
void func_001DBA58(s32, s32, s64);
s8 func_001B6C00(s32, s128, s128);
s128 func_001DA880(s32);
extern s128 D_0051FD50;
/* D_003B20A0 */

s128 func_002C68C8(s32 arg0, s32 arg1) {
    s32 *o = (s32 *) func_001DA910(arg0, 0x30);
    s32 i;
    switch (arg1) {
    case 1:
        for (i = 0; i < 4; i++) {
            s128 v = script_arg(i);
            o[i] = vec_is_nonzero(v) ? func_001DB958(v) : 0;
        }
        *(u64 *) &o[4] = (u32) func_001DA978(arg0);
        break;
    case 7:
        for (i = 0; i < 4; i++) {
            if (o[i] != 0) func_001DBA58(o[i], 0x10, *(s64 *) &o[4]);
        }
        break;
    case 11:
        if (low_word(script_arg(2)) == 0x12) func_001B6C00(M2C_FIELD(&D_003B20A0, s32 *, 0xBC), D_0051FD50, func_001DA880(arg0));
        break;
    }
    return 0;
}
