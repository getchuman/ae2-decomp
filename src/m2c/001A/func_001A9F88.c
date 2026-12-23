#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_0039CB40();
M2C_UNK func_0039CB60();

s32 func_001A9F88(void *arg0) {
    s32 temp_s1;

    func_0039CB60(M2C_FIELD(arg0, s32 *, 0x40));
    temp_s1 = (M2C_FIELD(arg0, s32 *, 0x10) << 0xB) + M2C_FIELD(arg0, s32 *, 0x14);
    func_0039CB40(M2C_FIELD(arg0, s32 *, 0x40));
    return temp_s1;
}
