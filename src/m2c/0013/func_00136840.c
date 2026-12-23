#include "common.h"
#include "m2c_macros.h"

void func_00198118(void);
void func_0019A748(s32);
void func_002467C8(s32);
void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_002C3208(void);
void func_002C3A20(u8);
extern M2C_UNK D_003B20A0[];

s32 func_00136840(void) {
    void *base_D_003B20A0 = D_003B20A0;
    M2C_FIELD(base_D_003B20A0, s32 *, 0x64) = (s32) (8 | M2C_FIELD(base_D_003B20A0, s32 *, 0x64));
    if (func_002711C0() != 0) {
        func_002707B0(0, func_002C3208());
    }
    func_002C3A20(1);
    func_00198118();
    func_002467C8(1);
    func_0019A748(0);
    return 0;
}
