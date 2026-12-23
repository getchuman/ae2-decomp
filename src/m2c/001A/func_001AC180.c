#include "common.h"
#include "m2c_macros.h"

void func_0018A4D0(s32);
extern M2C_UNK D_003DFA10[];

void func_001AC180(s32 arg0) {
    s32 temp_v1;
    void *temp_s0;

    temp_s0 = (void *)D_003DFA10 + (arg0 * 0x50);
    temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x3C);
    if (temp_v1 != 0) {
        func_0018A4D0(temp_v1);
        M2C_FIELD(temp_s0, s32 *, 0x3C) = 0;
    }
}
