#include "common.h"
#include "m2c_macros.h"

void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA90(s32, s128);
s32 func_0013EE80(s32, s128, f32);
s32 func_0013EF20(s32, f32);
s128 func_0017C778(void);

void func_00152C08(s32 arg0) {
    if (func_0013EE80(arg0, func_0017C778(), 12.0f) != 0) {
        func_0013EF20(arg0, M2C_FIELD(arg0, f32 *, 0x744));
    }
    if (func_0013EA90(arg0, M2C_FIELD(arg0, s128 *, 0x790)) == 0) {
        func_0013E9D8(arg0, M2C_FIELD(arg0, s128 *, 0x790), -1, 0);
    }
}
