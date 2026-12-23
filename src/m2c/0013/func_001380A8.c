#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137F38();

void func_001380A8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 fparg0) {
    func_00137F38(arg0, arg1, arg2, arg3);
    if (fparg0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    }
}
