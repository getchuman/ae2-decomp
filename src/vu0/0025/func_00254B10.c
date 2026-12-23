#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0024A150(s32);
s32 func_0026D4B0(s32);
void func_0026D550(s32, s128);

void func_00254B10(void *arg0) {
    u8 sp[0x20];

    M2C_FIELD(arg0, s64 *, 0x3AC20) = 0x7E091;
    if (M2C_FIELD(arg0, s32 *, 0x3D198) == 0) {
        func_0026D4B0((s32) sp);
        M2C_FIELD(arg0, s64 *, 0x3AD30) = M2C_FIELD(sp, s64 *, 0x0);
        M2C_FIELD(arg0, s64 *, 0x3AD38) = M2C_FIELD(sp, s64 *, 0x8);
        func_0026D550((s32) (arg0 + 0x3AD30), vec_set(0.5f, 0.17f, 0.0f, 0.0f));
        return;
    }
    func_0024A150((s32) (sp + 0x10));
    M2C_FIELD(arg0, s64 *, 0x3AD30) = M2C_FIELD(sp, s64 *, 0x10);
    M2C_FIELD(arg0, s64 *, 0x3AD38) = M2C_FIELD(sp, s64 *, 0x18);
}
