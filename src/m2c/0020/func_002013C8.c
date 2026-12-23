#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00201388(s32);
extern void *D_005365F4;

void func_002013C8(void *arg0) {
    s32 value1;
    s32 temp_a0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_v0 != NULL) {
        func_002013C8(temp_v0);
    }
    value1 = M2C_FIELD(arg0, s32 *, 0);
    temp_a0 = value1;
    if (temp_a0 != 0) {
        func_00201388(temp_a0);
    }
    M2C_FIELD(arg0, void **, 0xC) = D_005365F4;
    D_005365F4 = arg0;
}
