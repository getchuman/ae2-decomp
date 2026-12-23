#include "common.h"
#include "m2c_macros.h"

void func_00381B50(s32, f64);
void func_00382090(s32, s32);

void func_001B6C80(void *arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x10];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    func_00381B50(M2C_FIELD(arg0, s32 *, 0), (f64) (fparg0));
    func_00382090(M2C_FIELD(arg0, s32 *, 0), (s32) sp);
}
