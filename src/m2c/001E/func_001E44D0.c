#include "common.h"
#include "m2c_macros.h"

s32 func_001A3868(s32, s32, s32);
void func_001E4528(s32);
extern s32 D_0053479C;
extern M2C_UNK D_00535158[];

s32 func_001E44D0(void) {
    s32 temp_v0;

    temp_v0 = func_001A3868(0xC, (s32) (void *)D_00535158, D_0053479C);
    func_001E4528(temp_v0);
    return temp_v0;
}
