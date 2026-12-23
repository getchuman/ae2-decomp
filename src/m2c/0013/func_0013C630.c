#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00138370();
void *func_0013C7F8();

void func_0013C630(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_0013C7F8(arg0);
    if (M2C_FIELD(temp_v0, s32 *, 0x26C) != 0) {
        func_00138370(temp_v0 + 0x150, arg2);
    }
}
