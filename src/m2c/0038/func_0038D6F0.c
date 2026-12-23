#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);

void func_0038D6F0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) - ((M2C_FIELD(arg1, s16 *, 0xE) * 8) + 0x10));
    func_00383EA0(arg0, arg1, 0);
}
