#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001FF7A0();

void func_001FF968(void *arg0) {
    s32 temp_a1;
    void *temp_v0;

    temp_v0 = arg0 + 0x20;
    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x24);
    M2C_FIELD(temp_v0, s32 *, 0x168) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x160) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x170) = temp_a1;
    func_001FF7A0(arg0, temp_a1);
}
