#include "common.h"
#include "m2c_macros.h"

s32 func_001A28D8(s32);
void func_0035E718(s32);
extern M2C_UNK D_00512C30[];
extern s32 D_0053660C;

void func_00207658(void) {
    s32 temp_v0;

    temp_v0 = func_001A28D8((s32) (void *)D_00512C30);
    D_0053660C = temp_v0;
    func_0035E718(temp_v0);
}
