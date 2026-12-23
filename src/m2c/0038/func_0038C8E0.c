#include "common.h"
#include "m2c_macros.h"

s32 func_0038C688(s32);
s32 func_0038C7B8(s32, s32, s32, s32);
s32 func_0038C8A8(s32);

s32 func_0038C8E0(s32 arg0) {
    s32 temp_s0;

    if (func_0038C688(arg0) == 0) {
        return -1;
    }
    temp_s0 = M2C_FIELD(**M2C_FIELD(arg0, void ****, 4), s32 *, 0x2C);
    return func_0038C7B8(temp_s0, func_0038C8A8(arg0), 1, 0);
}
