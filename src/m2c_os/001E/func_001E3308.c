#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001E2B48();
M2C_UNK func_001E2FA0();
M2C_UNK func_001E3038();

void func_001E3308(void *arg0, s128 arg1, s128 arg2) {
    void *temp_v0;

    M2C_FIELD(arg0, s128 *, 0x120) = arg1;
    temp_v0 = M2C_FIELD(arg0, void **, 0x140);
    M2C_FIELD(arg0, s128 *, 0x130) = arg2;
    if ((temp_v0 != NULL) && (M2C_FIELD(temp_v0, s32 *, 0x3C) == 0)) {
        M2C_FIELD(arg0, void **, 0x140) = NULL;
    }
    func_001E2B48(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x160) == 0) {
        func_001E2FA0(arg0);
    } else {
        func_001E3038(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
}
