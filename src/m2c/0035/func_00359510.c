#include "common.h"
#include "m2c_macros.h"

void func_00359478(s32);

void func_00359510(s32 arg0, s128 arg1, f32 fparg0, f32 fparg1) {
    func_00359478(arg0);
    M2C_FIELD(arg0, s16 *, 0) = 2;
    M2C_FIELD(arg0, s128 *, 0x20) = arg1;
    M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = fparg1;
}
