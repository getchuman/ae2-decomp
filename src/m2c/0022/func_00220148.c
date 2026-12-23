#include "common.h"
#include "m2c_macros.h"

void func_0024A138(s32);
s32 func_0024CAA8(s32);
extern u16 D_005352F8;
extern M2C_UNK D_00555720[];

void func_00220148(void) {
    if (D_005352F8 == 1) {
        D_005352F8 = 0;
        func_0024CAA8((s32) (void *)D_00555720);
        func_0024A138((s32) (void *)D_00555720);
    }
}
