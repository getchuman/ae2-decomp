#include "common.h"
#include "script_stack.h"

s32 func_001DA910(s32, s32);
s32 func_001E71F8(void);
s32 func_001E9700(s32, s32, s32);
s32 func_001EFBD8(s128);
void func_001EFE48(s32, s32, s32, s128);

s32 func_001F0120(s32 arg0) {
    s128 temp_s2;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_v0;

    temp_s2 = script_arg(0);
    temp_s3 = func_001DA910(arg0, func_001E71F8() + 0x50);
    temp_s0 = temp_s3 + 0x50;
    var_v0 = func_001E9700(arg0, temp_s0, func_001EFBD8(temp_s2));
    if (var_v0 != 0) {
        return var_v0;
    }
    func_001EFE48(arg0, temp_s0, temp_s3, temp_s2);
    var_v0 = 0;
    return var_v0;
}
