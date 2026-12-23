#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

extern s32 D_004DE6B0[];
s32 func_001DA978(s32);

void func_00338C00(s32 arg0, s32 arg1, s32 arg2) {
    s32 mask = low_word(script_arg(arg2));
    s32 i;

    for (i = 0; i < 0xF; i++) {
        if (((s32 *) D_004DE6B0)[i] & mask) {
            M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = i;
            break;
        }
    }
}
