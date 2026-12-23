#include "common.h"
#include "m2c_macros.h"

void func_00139EB0(s32, s128, s128, s128, s32, f32, f32);

void func_0013EB90(void *arg0, s128 arg1, s128 arg2, s32 arg3, f32 fparg0, f32 fparg1) {
    func_00139EB0((s32) (arg0 + 0x2A0), arg1, M2C_FIELD(arg0, s128 *, 0x50), arg2, arg3, fparg0, fparg1);
}
