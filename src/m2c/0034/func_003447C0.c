#include "common.h"
#include "m2c_macros.h"

s32 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);
void func_002700D0(s32, f32);
extern f32 D_00533D38;
extern f32 D_00533D3C;

void func_003447C0(s32 arg0, s32 arg1) {
    func_002700D0(arg0, M2C_FIELD(arg1, f32 *, 0x24) * D_00533D38);
    func_0026FDA8(arg0, M2C_FIELD(arg1, f32 *, 0x20) * D_00533D3C);
    func_0026FCD8(arg0, M2C_FIELD(arg1, s128 *, 0));
    func_0026FD40(arg0, M2C_FIELD(arg1, s128 *, 0x10));
}
