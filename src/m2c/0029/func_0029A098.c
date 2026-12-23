#include "common.h"
#include "m2c_macros.h"

s32 func_002812C0(s128, s128, s128, f32);
s32 func_002816E0(s32, s32, s32, s32, s128);
s32 func_002B3668(s32);
void func_002B39A8(s32, f32, f32, f32);
extern s128 D_0051EF50;

void func_0029A098(s32 arg0, s128 arg1, f32 fparg0) {
    s32 temp_a0;

    temp_a0 = func_002B3668(arg0);
    M2C_FIELD(arg0, s8 *, 0x86B) = 1;
    M2C_FIELD(arg0, f32 *, 0x940) = fparg0;
    M2C_FIELD(arg0, s128 *, 0x930) = arg1;
    if ((temp_a0 != 6) && (temp_a0 != 0xA)) {
        func_002816E0(func_002812C0(D_0051EF50, 0, 0, 0.5f), arg0 + 0x6D0, 0, 0, 0);
    }
    func_002B39A8(arg0, 0.8f, 0.8f, 0.7f);
}
