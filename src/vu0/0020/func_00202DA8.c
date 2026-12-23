#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_00202CD0(s32);
void func_00202D18(s32);
extern M2C_UNK D_00512880[];
extern M2C_UNK D_00512890[];

void func_00202DA8(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_s0;
    s32 var_s0_2;
    func_0019F300(arg1, 0, 0);
    func_0019F340();
    temp_s0 = low_word(func_0019F128(M2C_FIELD((void *)D_00512880, s128 *, 0)));
    temp_s2 = low_word(func_0019F128(M2C_FIELD((void *)D_00512890, s128 *, 0)));
    for (var_s0 = 0; var_s0 < temp_s0; var_s0++) {
        func_00202CD0(arg0);
    }
block_2:
    if (temp_s2 <= 0) {
        goto block_6;
    }
    var_s0_2 = temp_s2;
loop_4:
    func_00202D18(arg0);
    var_s0_2 -= 1;
    if (var_s0_2 != 0) {
        goto loop_4;
    }
block_6:
    func_0019F408();
    return;
}
