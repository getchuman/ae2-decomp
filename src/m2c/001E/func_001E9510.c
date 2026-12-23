#include "common.h"
#include "m2c_macros.h"

f32 func_00207D80();
M2C_UNK func_00207E68(s32, f32);

f32 func_001E9510(void *arg0) {
    f32 temp_f20;
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x88);
    temp_f20 = func_00207D80(temp_s1) + M2C_FIELD(arg0, f32 *, 0x214);
    func_00207E68(temp_s1, temp_f20);
    return temp_f20;
}
