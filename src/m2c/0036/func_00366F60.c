#include "common.h"
#include "m2c_macros.h"

s32 texture_find(s128);
void texture_set_offset(s32, s32, s32);

void func_00366F60(s32 arg0) {
    texture_set_offset(texture_find(*M2C_FIELD(arg0, s128 **, 4)), (s32) M2C_FIELD(arg0, u16 *, 8), (s32) M2C_FIELD(arg0, u16 *, 0xA));
}
