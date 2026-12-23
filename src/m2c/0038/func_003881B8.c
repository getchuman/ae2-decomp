#include "common.h"
#include "m2c_macros.h"

s32 func_00383DE0(s32, s32, s32, s32, s32, s32, s32);
void func_003880F0(s64, s32);
extern M2C_UNK D_0052AC28[];

s32 func_003881B8(void *arg0) {
    s32 value1;

    M2C_FIELD(arg0, s32 *, 0x48) = func_00383DE0(arg0, M2C_FIELD(arg0, s32 *, 0x48), (M2C_FIELD(arg0, u32 *, 0x4C)), 1, 0x40, (s32) D_0052AC28, 0x7FFFFFFD);
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + 0x40);
    value1 = M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(arg0, u32 *, 0x4C) = (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    func_003880F0(arg0, (value1 + 1));
    return M2C_FIELD(arg0, s32 *, 0x4C);
}
