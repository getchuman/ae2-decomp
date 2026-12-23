#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0020BE98(s128, s128, s128);
s32 func_0024B318(s32, s128, s128);
extern M2C_UNK D_00519300[];
extern M2C_UNK D_00519310[];

void func_002393E8(s32 arg0) {
    s128 temp_s0;

    temp_s0 = M2C_FIELD((void *)D_00519300, s128 *, 0);
    func_0024B318(arg0 + 0x10, temp_s0, func_0020BE98(M2C_FIELD(arg0, s128 *, 0x220), M2C_FIELD((void *)D_00519310, s128 *, 0), vec_set(1.0f, 1.0f, 0.0f, 0.0f)));
}
