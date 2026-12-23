#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);
s32 func_00383F40(s32);
void func_003879F0(s32, s32, s32);

s32 func_00387AE0(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_00383EA0(arg0, 0, 0x18);
    M2C_FIELD(temp_v0, s32 *, 4) = 4;
    M2C_FIELD(temp_v0, void **, 0x10) = (void *) M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(arg0, void **, 0x28) = temp_v0;
    M2C_FIELD(arg0, s64 *, 0x68) = (s64) (M2C_FIELD(arg0, s64 *, 0x68) + 0x18);
    M2C_FIELD(temp_v0, s32 *, 8) = 0;
    M2C_FIELD(temp_v0, void **, 0x14) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    func_003879F0(arg0, (s32) temp_v0, func_00383F40(arg1));
    return (s32) temp_v0;
}
