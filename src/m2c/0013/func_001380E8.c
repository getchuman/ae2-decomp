#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00137FD0(s32, s32, s128, s32, s32);

void func_001380E8(s32 arg0, s32 arg1, s128 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    func_00137FD0(arg0, arg1, arg2, arg3, arg4);
    if (fparg0 > 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x2C) = PER_FRAME(fparg0);
    }
}
