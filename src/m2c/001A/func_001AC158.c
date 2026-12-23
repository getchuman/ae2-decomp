#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003DFA10[];

void func_001AC158(s32 arg0, s16 arg1) {
    void *temp_v0;

    temp_v0 = (void *)D_003DFA10 + (arg0 * 0x50);
    M2C_FIELD(temp_v0, s32 *, 0x40) = 1;
    M2C_FIELD(temp_v0, s16 *, 0x28) = arg1;
}
