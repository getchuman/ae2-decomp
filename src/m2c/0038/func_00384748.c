#include "common.h"
#include "m2c_macros.h"

s32 func_003846C0(s32, s32);
void func_0038D820(s32, s32, s32, s32);
extern M2C_UNK D_0052A7D8[];

void func_00384748(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x14);
    func_0038D820(arg0, M2C_FIELD(temp_s0, s16 *, 0x1E) + arg2 + 1, 0xC8, (s32) (void *)D_0052A7D8);
    M2C_FIELD((((M2C_FIELD(temp_s0, s16 *, 0x1E) + arg2) * 4) + temp_s0), s32 *, 0x1AC) = func_003846C0(arg0, arg1);
}
