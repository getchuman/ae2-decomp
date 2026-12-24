#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 func_001DA888(s32);
void func_0026EBB8(s32, s32);
void func_00297CC0(s32, s32, s128, s32);
s32 func_002C3208(void);
s32 func_002C3218(void);
extern u8 D_005DF470[];

s128 func_00298028(s32 arg0, s32 arg1, s128 arg2) {
    s32 p = (s32) D_005DF470;
    s32 a = low_word(script_arg(0));

    if (low_word(script_arg(1)) != func_002C3208() || func_002C3218() == 0x2D) {
        return 0;
    }
    if (a == 0) {
        M2C_FIELD(p, s8 *, 0x323) = 1;
        func_00297CC0(p, arg0, func_001DA888(arg0), M2C_FIELD(arg1, s32 *, 8));
    }
    if (a == 1 && M2C_FIELD(p, s32 *, 0x334) >= 0 && M2C_FIELD(p, s32 *, 0x330) == arg0) {
        func_0026EBB8(M2C_FIELD(p, s32 *, 0x334), 1);
    }
    return 0;
}
