#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00137FD0();

void func_001380E8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    func_00137FD0(arg0, arg1, arg2, arg3, arg4);
    if (fparg0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = fparg0;
    }
}
