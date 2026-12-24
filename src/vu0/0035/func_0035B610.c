#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s64 func_001DA978(s32);
M2C_UNK func_001DAC18();
s32 func_001FB4F8();
M2C_UNK func_00281290();
extern M2C_UNK D_00527A80[];
extern M2C_UNK D_00527A90[];

void func_0035B610(void *arg0, void *arg1) {
    s128 temp_s0;

    func_00281290(M2C_FIELD((void *)D_00527A80, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x30));
    temp_s0 = vec_add(M2C_FIELD(arg1, s128 *, 0x30), vec_set(1.0f, -10.0f, 1.0f, 0.0f));
    func_001DAC18(func_001FB4F8((s128) 0, M2C_FIELD(arg1, s128 *, 0x30), temp_s0, M2C_FIELD((void *)D_00527A90, s128 *, 0), 0x16, (u64) (func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)) << 0x20) >> 0x20));
}
