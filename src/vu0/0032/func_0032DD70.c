#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001C72A8(void);
s32 func_0026F598(s32);
s32 func_00270608(s32, s32, f32);
void func_00270E38(s32, s32);
void func_0033C1B8(s32, s32);

s128 func_0032DD70(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v0;

    func_0033C1B8(arg0, arg1);
    if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x540)) != 0) {
        func_001C72A8();
    }
    temp_v0 = M2C_FIELD(arg1, s32 *, 0x574);
    if (temp_v0 >= 0) {
        func_00270E38(temp_v0, -2);
        func_0026F598(M2C_FIELD(arg1, s32 *, 0x574));
        M2C_FIELD(arg1, s32 *, 0x574) = -1;
        func_00270608(-2, 0, 0.9f);
    }
    return 0;
}
