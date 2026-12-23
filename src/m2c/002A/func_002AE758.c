#include "common.h"
#include "m2c_macros.h"

s32 func_0029BBC8(s32, s32);
void func_0029BE30(s32, s32);

s32 func_002AE758(s32 arg0, s32 arg1, f32 fparg0) {
    if (func_0029BBC8(arg0, 3) == 0) {
        M2C_FIELD(arg0, f32 *, 0x530) = fparg0;
        func_0029BE30(arg0, arg1);
        return 0;
    }
    return 1;
}
