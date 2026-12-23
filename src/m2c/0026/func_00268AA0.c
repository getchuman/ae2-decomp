#include "common.h"
#include "m2c_macros.h"

void func_00266820(s32, s32);

void func_00268AA0(s32 arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x130) == 0x1111) && (M2C_FIELD(arg0, s32 *, 0x120) == 1)) {
        func_00266820(arg0 + 0x130, 0x1112);
    }
}
