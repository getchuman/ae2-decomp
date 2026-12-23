#include "common.h"
#include "m2c_macros.h"

void func_0019A748(s32);
void func_001DAE30(s32, s128);
void func_002463F8(void);
void func_002C3A20(s32);
extern M2C_UNK D_003B20A0[];

s32 func_00135118(void) {
    void *base_D_003B20A0 = D_003B20A0;
    M2C_FIELD(base_D_003B20A0, u32 *, 0x64) = (~8 & M2C_FIELD(base_D_003B20A0, s32 *, 0x64));
    func_002C3A20(0);
    func_002463F8();
    func_0019A748(1);
    func_001DAE30(0x14, 0);
    return 0;
}
