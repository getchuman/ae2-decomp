#include "common.h"
#include "m2c_macros.h"

s32 func_001DA650(s128);
s32 func_001DA6F8(s32);
s32 func_001DA978(s32);
extern M2C_UNK D_00528830[];

void func_00366B48(void) {
    s32 temp_v0;
    void *temp_v0_2;

    temp_v0 = func_001DA6F8(func_001DA650(M2C_FIELD((void *)D_00528830, s128 *, 0)));
    if (temp_v0 != 0) {
        temp_v0_2 = func_001DA978(temp_v0);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0_2, 0x3F, 0);
    }
}
