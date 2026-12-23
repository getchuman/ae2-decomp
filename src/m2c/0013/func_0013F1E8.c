#include "common.h"
#include "m2c_macros.h"

s32 func_00270608(s32, s32, f32);

void func_0013F1E8(void *arg0) {
    func_00270608(M2C_FIELD(arg0, s32 *, 0x70), 0, 0.0f);
    M2C_FIELD(arg0, s32 *, 4) = -1;
}
