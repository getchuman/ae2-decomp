#include "common.h"
#include "handle.h"
#include "m2c_macros.h"

s32 func_00249F10();
void func_0026A4C0(s32, s32, s32, s32, s32);
void func_0026AB78(s32, s32);

void func_0026B918(Handle handle, void *arg1) {
    func_00249F10((s32) &handle);
    func_0026AB78((s32) &handle, M2C_FIELD(arg1, s32 *, 0));
    func_0026A4C0((s32) &handle, (s32) M2C_FIELD(arg1, u16 *, 4), (s32) M2C_FIELD(arg1, u16 *, 6), (s32) M2C_FIELD(arg1, u16 *, 8), (s32) M2C_FIELD(arg1, u16 *, 0xA));
}
