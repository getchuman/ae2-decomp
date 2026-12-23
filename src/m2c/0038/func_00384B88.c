#include "common.h"
#include "m2c_macros.h"

void func_0038B538(s32, s32);
s32 func_0038B578(s32);
void func_0038B5B8(s32, s32);

void func_00384B88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    s32 temp_s1;
    s32 var_s0;

    var_s0 = arg2 - arg1;
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x14);
    if (arg2 > 0) {
        if (func_0038B578(temp_s1) != 0) {
            var_s0 -= 1;
            temp_a1 = -var_s0;
            if (var_s0 <= 0) {
                var_s0 = 0;
                func_0038B5B8(temp_s1, temp_a1);
            } else {
                func_0038B5B8(temp_s1, 0);
            }
        }
    }
    func_0038B538(temp_s1, var_s0);
}
