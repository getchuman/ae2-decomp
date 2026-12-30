#include "common.h"
#include "m2c_macros.h"

void func_0013E588(s32);
s32 func_0013ED70(s32);
s32 func_0013EF20(s32, f32);

void func_00173D80(s32 arg0, s32 unused) {
    if (M2C_FIELD(arg0, s32 *, 0x734) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x730) < 4) {
        if (func_0013ED70(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x734) = 0;
        } else {
            func_0013EF20(arg0, 1.0f);
        }
    }
    func_0013E588(arg0);
}
