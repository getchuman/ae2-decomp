#include "common.h"
#include "m2c_macros.h"

void func_0038D878(void *, s32, s32);
void func_0038D958(s32, s32);

void func_0038D8E8(s32 arg0, s32 arg1, u32 arg2) {
    s32 value1;
    s8 value2;
    u8 sp[0x10];
    func_0038D958(arg2, (s32) sp);
    value2 = M2C_FIELD(sp, s32 *, 0x0);
    if (value2 == 0) {
        value1 = ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x18)));
        func_0038D878(arg0, arg1, value1);
        return;
    }
    func_0038D878(arg0, arg1, (s32) sp);
}
