#include "common.h"
#include "m2c_macros.h"

void func_0038B5B8(s32, s32);
s32 func_0038B640(s32, s32);

void func_0038B6D8(s32 arg0, s32 arg1) {
    s32 temp_v1;

    func_0038B640(arg0, arg1);
    temp_v1 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_v1 == -1) {
        goto block_2;
    }
    return;
block_2:
    if (M2C_FIELD(arg1, s32 *, 8) != temp_v1) {
        goto block_6;
    }
    func_0038B5B8(arg0, 1);
    return;
block_6:
    return;
}
