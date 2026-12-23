#include "common.h"
#include "m2c_macros.h"

void func_00137938(s32);
void func_0013C380(s32, s128);
s128 func_00168928(s32);

void func_00168998(void *arg0) {
    s32 value5;
    s32 value4;
    s32 value3;
    s32 value2;
    s128 value1;
    s32 temp_s2;
    s32 var_s0;
    void *var_s1;

    value4 = M2C_FIELD(arg0, s32 *, 0);
    temp_s2 = value4;
    value3 = M2C_FIELD(arg0, s32 *, 0xBB8);
    value2 = value3;
    if (value2 != 0) {
        return;
    }
    var_s1 = arg0 + 0xBBC;
    func_00137938(temp_s2);
    M2C_FIELD(arg0, s32 *, 0xBB8) = 1;
    for (var_s0 = 0; var_s0 < 5; var_s0 += 1) {
        value5 = M2C_FIELD(var_s1, s32 *, 0);
        var_s1 += 4;
        if (0 < value5) {
            value1 = func_00168928(var_s0);
            func_0013C380(temp_s2, value1);
        }
    }
}
