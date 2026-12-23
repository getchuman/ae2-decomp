#include "common.h"
#include "m2c_macros.h"

void func_0036C9D0(f32);
void func_0036CA78(s32, s32, f32);
void func_0036CB20(s32, s32, f32);

void func_0036CBC8(s32 arg0, s32 arg1, s32 arg2) {
    func_0036C9D0(M2C_FIELD(arg2, f32 *, 8));
    func_0036CB20(arg0, arg0, M2C_FIELD(arg2, f32 *, 4));
    func_0036CA78(arg0, arg0, M2C_FIELD(arg2, f32 *, 0));
}
