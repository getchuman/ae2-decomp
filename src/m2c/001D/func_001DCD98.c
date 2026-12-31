#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00208668(s32);
void func_002096A8(s32);
void func_002096B0(s32);

s32 func_001DCD98(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a1;
    s32 var_v0;

    func_002096A8(M2C_FIELD(arg1, s32 *, 0));
    if ((M2C_FIELD(arg1, s32 *, 4) == 0) && (temp_a1 = M2C_FIELD(arg1, s32 *, 8), temp_a0 = M2C_FIELD(arg1, s32 *, 0xC) + 1, M2C_FIELD(arg1, s32 *, 0xC) = temp_a0, ((temp_a0 < temp_a1) == 0))) {
        if ((temp_a0 < (temp_a1 + FRAMES(0x78))) || (var_v0 = 1, ((temp_a0 < (temp_a1 + FRAMES(0xD2))) != 0))) {
            func_00208668(M2C_FIELD(arg1, s32 *, 0));
            goto block_5;
        }
    } else {
block_5:
        func_002096B0(M2C_FIELD(arg1, s32 *, 0));
        return 0;
    }
    return var_v0;
}
