#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void func_00138FA0(s32);
void func_00139460(s32);
void func_0017CA68(s32, s32);
s32 func_001BCD90(void);
void func_001DA8C0(s32, s32);
s32 func_001DA910(s32, s32);
void func_002C4070(void);
extern s8 D_003E089D[];

s128 func_00165AA0(s32 arg0, s128 unused) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = func_001DA910(arg0, 0);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 == 0) {
        func_001DA8C0(arg0, 0x10);
        D_003E089D[0] = 1;
    } else if (temp_v0 == 1) {
        func_00139460(M2C_FIELD(temp_s1, s32 *, 0));
        func_0017CA68(temp_s1 + 4, 5);
    } else {
        func_00138FA0(M2C_FIELD(temp_s1, s32 *, 0));
        if (func_001BCD90() != 0) {
            func_002C4070();
        }
    }
    return 0;
}
