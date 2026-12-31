#include "common.h"
#include "m2c_macros.h"

s128 light_set_value(s32, s32, s128);
extern M2C_UNK D_003EE4F0[];

void func_0020D3A8(void) {
    void *base_D_003EE4F0 = D_003EE4F0;
    s32 value1;
    light_set_value(M2C_FIELD(base_D_003EE4F0, s32 *, 0xC0), 0, M2C_FIELD(base_D_003EE4F0, s128 *, 0x90));
    value1 = M2C_FIELD(base_D_003EE4F0, s32 *, 0xC0);
    light_set_value(value1, 1, M2C_FIELD(base_D_003EE4F0, s128 *, 0xA0));
    light_set_value(M2C_FIELD(base_D_003EE4F0, s32 *, 0xC4), 1, M2C_FIELD(base_D_003EE4F0, s128 *, 0xB0));
}
