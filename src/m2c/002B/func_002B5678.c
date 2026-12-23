#include "common.h"
#include "m2c_macros.h"

s16 func_0029BDD8(s32, s16, s64, s64, f32);

void func_002B5678(void *arg0) {
    s32 value1;
    s32 value2;

    value1 = M2C_FIELD(arg0, s32 *, 0xAF0);
    if (1 == value1) {
        M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
        if ((M2C_FIELD(arg0, s8 *, 0xAF8)) == value1) {
            if (0x8C == (M2C_FIELD(arg0, s32 *, 0x510))) {
                func_0029BDD8(arg0, 0x93, 1, 0, -0.35f);
            } else {
                M2C_FIELD(arg0, f32 *, 0x530) = -1.0f;
            }
        }
    }
    M2C_FIELD(arg0, s128 *, 0x8F0) = 0;
}
