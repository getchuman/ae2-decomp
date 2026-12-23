#include "common.h"
#include "m2c_macros.h"

void func_0013E9D8(s32, s128, s32, s32);
void func_0013EF50(s32, s128);
void func_0013EFD8(s32);
s128 func_001B79C0(s32);

void func_00173400(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA60) = 0;
    func_0013EF50(arg0, M2C_FIELD(arg0, s128 *, 0xA30));
    func_0013EFD8(arg0);
    func_0013E9D8(arg0, M2C_FIELD(arg0, s128 *, 0x7B0), 1, 0);
    func_001B79C0(M2C_FIELD(arg0, s32 *, 0x9BC));
}
