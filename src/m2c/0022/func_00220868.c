#include "common.h"
#include "m2c_macros.h"

void func_00218ED0(s32);
s32 func_00249F10(s32);
void func_0024A150(s32);

void func_00220868(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    temp_s0 = arg0 + 0x20;
    if (func_00249F10(temp_s0) != 0) {
        func_00218ED0(temp_s0);
    }
    func_0024A150((s32) sp);
    M2C_FIELD(temp_s0, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x0);
    M2C_FIELD(arg0, s64 *, 0x28) = M2C_FIELD(sp, s64 *, 0x8);
}
