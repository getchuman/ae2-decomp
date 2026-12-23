#include "common.h"
#include "m2c_macros.h"

void func_00209680(s32);
void func_00281B80(s32);

void func_001E9AF8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x130);
    if (temp_v0 >= 0) {
        func_00281B80(temp_v0);
    }
    func_00209680(M2C_FIELD(arg1, s32 *, 0x88));
}
