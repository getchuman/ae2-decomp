#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
void func_00272058(f32, f32, f32, s32);
void func_0033C1B8(s32, s32);
extern s32 D_0053479C;

s128 func_002D6358(s32 arg0, s32 arg1, s128 arg2) {
    func_00272058(0.0f, 0.0f, 0.0f, 0);
    func_001A3BC0(M2C_FIELD(arg1, s32 *, 0x3C4), D_0053479C);
    func_0033C1B8(arg0, arg1);
    return 0;
}
