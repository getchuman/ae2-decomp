#include "common.h"
#include "m2c_macros.h"

s32 func_00383068(s32, s32);
s32 func_003830A0(s32, s32);
extern M2C_UNK D_0052A640[];

s32 func_00382740(s32 arg0, s32 arg1) {
    s32 temp_a3;
    s32 temp_v0;

    temp_a3 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = (s32) (temp_a3 - M2C_FIELD(arg0, s32 *, 0)) >> 3;
    if (arg1 >= temp_v0) {
        if ((M2C_FIELD(arg0, s32 *, 0xC) - 1) < ((s32) (temp_a3 - M2C_FIELD(arg0, s32 *, 4)) >> 3)) {
            return func_003830A0(arg0, 5);
        }
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_a3 + 0x140);
        return func_00383068(arg0, (s32) (void *)D_0052A640);
    }
    return temp_v0;
}
