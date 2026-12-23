#include "common.h"
#include "m2c_macros.h"

void func_00385D78(s32, s32);
void func_0038BBB0(s32, s32, s32);

void func_00385F50(s32 arg0, s32 arg1) {
    func_00385D78(arg0, arg1);
    func_0038BBB0(M2C_FIELD(arg0, s32 *, 0x14), arg1, 0);
}
