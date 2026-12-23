#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001AE430();
M2C_UNK func_002A6480();

void func_0013E168(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_001AE430(0);
    func_002A6480(1, 0);
}
