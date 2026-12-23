#include "common.h"
#include "m2c_macros.h"

s32 func_0026F598(s32);
void func_0033C1B8(s32, s32);

s128 func_002D7C10(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg1, s32 *, 0x3E4);
    if (temp_v0 > 0) {
        func_0026F598(temp_v0);
    }
    func_0033C1B8(arg0, arg1);
    return 0;
}
