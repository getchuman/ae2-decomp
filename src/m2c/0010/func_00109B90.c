#include "common.h"
#include "m2c_macros.h"

s32 func_001FE5E8(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
s32 func_00208700(s32, s32);

s32 func_00109B90(s32 arg0) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = func_001FEE50(arg0);
    temp_s3 = func_001FE5E8(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_v0_2 = func_001FE678(temp_v0);
    *(s32 *)temp_s2 = func_00208480(temp_v0_2, M2C_FIELD(temp_s3, s128 *, 0x350));
    temp_v0_3 = func_00208700(temp_v0_2, 1);
    func_00208588(temp_v0_2, (f32) temp_v0_3);
    *(s32 *)temp_s2 = (s32) (*(s32 *)temp_s2 - temp_v0_3);
    return 1;
}
