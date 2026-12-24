#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001E8320(s32, s32);
void func_001E83A8(s32, s32, s128);

void func_001E9D40(s32 arg0, s32 arg1) {
    s128 temp_a2;
    s128 temp_a2_2;
    s128 temp_v0;

    if (M2C_FIELD(arg1, s32 *, 0x204) & 0x300) {
        func_001E8320(arg0, arg1);
        temp_a2 = M2C_FIELD(arg1, s128 *, 0x220);
        if (vec_is_nonzero(temp_a2) != 0) {
            func_001E83A8(arg0, arg1, temp_a2);
        }
        temp_a2_2 = M2C_FIELD(arg1, s128 *, 0x230);
        if (vec_is_nonzero(temp_a2_2) != 0) {
            func_001E83A8(arg0, arg1, temp_a2_2);
        }
    }
    temp_v0 = (s128) 0;
    M2C_FIELD(arg1, s128 *, 0x220) = temp_v0;
    M2C_FIELD(arg1, s128 *, 0x230) = temp_v0;
}
