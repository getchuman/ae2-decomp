#include "common.h"
#include "m2c_macros.h"

s128 func_001E7610(s32, s32);
void func_001F36A8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32);

void func_001E7228(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_00202290(M2C_FIELD(arg0, s32 *, 0x20), func_00207D60(M2C_FIELD(arg0, s32 *, 0x88)));
    M2C_FIELD(arg0, s32 *, 0x24) = temp_v0;
    if (temp_v0 == 0) {
        func_001E7610(arg0, M2C_FIELD(arg0, s32 *, 0x1E4));
    }
    func_001F36A8(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x24));
}
