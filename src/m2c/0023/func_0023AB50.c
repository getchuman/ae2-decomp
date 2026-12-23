#include "common.h"
#include "m2c_macros.h"

s128 func_00238590(u32);
void *func_00249F10(u32);
void func_0024A150(s64);
u16 func_0026B328(s32);

void func_0023AB50(void *arg0) {
    u8 sp[0x10];

    if (!((1 == M2C_FIELD(arg0, u16 *, 0x10)) && (M2C_FIELD(arg0, u32 *, 0x30) != 0))) {
        return;
    }
    func_0026B328(arg0 + 0x1060);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0U;
    if (((func_00249F10(((0x20 + arg0))))) == 0) {
        return;
    }
    func_00238590(((arg0 + 0x20)));
    func_0024A150(sp);
    M2C_FIELD(arg0, u64 *, 0x20) = M2C_FIELD(sp, s128 *, 0x0);
    M2C_FIELD(arg0, u64 *, 0x28) = ((M2C_FIELD(sp, s128 *, 0x8)));
}
