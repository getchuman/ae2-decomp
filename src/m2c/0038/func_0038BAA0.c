#include "common.h"
#include "m2c_macros.h"

s32 func_0038B2F8(s32);
void func_0038B6D8(s32, s32);
s32 func_0038B7B0(s32);
void func_0038B940(s32, s32, s32);
void func_0038BA08(s32, s32, s32);
s32 func_0038C150(s32, s32, s32);

void func_0038BAA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_s0;
    s32 *var_s3;
    s32 temp_v1;
    s32 var_s2;
    s32 var_s5;

    if (arg2 == 0) {
        var_s3 = arg1 + 8;
        var_s5 = arg1 + 4;
    } else {
        var_s3 = arg1 + 4;
        var_s5 = arg1 + 8;
    }
    func_0038B6D8(arg0, arg1);
    var_s2 = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    temp_s0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18) + (var_s2 * 4);
    temp_v1 = *temp_s0 & 0x3F;
    if ((u32) (temp_v1 - 0x20) >= 0xBU) {
        var_s2 = func_0038C150(arg0, arg3, -1);
    } else if (arg2 != 0) {
        *temp_s0 = (*temp_s0 & ~0x3F) | func_0038B7B0(temp_v1);
    }
    func_0038BA08(arg0, var_s5, var_s2);
    func_0038B940(arg0, *var_s3, func_0038B2F8(arg0));
    *var_s3 = -1;
}
