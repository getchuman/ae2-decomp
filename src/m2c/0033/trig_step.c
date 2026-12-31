#include "common.h"
#include "m2c_macros.h"

void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
void func_0033B678(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033BE20(s32, s32);
void func_0033BF30(s32, s32);

s128 trig_step(s32 arg0, s32 arg1, s64 arg2) {
    s32 value2;
    s32 value1;
    stage_object_step(arg0, arg1, 0);
    func_0033B558(arg0, arg1);
    func_0033B678(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    func_0033BF30(arg0, arg1);
    if (!(!(0x1E & func_0033BA90(arg0, arg1)))) {
        return 0;
    }
    value1 = M2C_FIELD(arg1, s32 *, 0x2B8);
    if (value1 & 0x40) {
        value2 = M2C_FIELD(arg1, s32 *, 0x2CC);
        M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (value2 | 0x20000000);
    }
    func_0033BE20(arg0, arg1);
    return 0;
}
