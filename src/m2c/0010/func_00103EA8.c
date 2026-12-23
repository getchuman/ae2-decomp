#include "common.h"
#include "m2c_macros.h"

s32 func_001036C0(s32);
s32 func_001037B0(s32, s32);
void func_00103D90(s32);
s32 func_00103EA0(void);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FD8[];

void func_00103EA8(s32 arg0, s32 arg1, s32 arg2, s128 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s128 *, 0x10) = arg3;
    M2C_FIELD(sp, s32 *, 0x20) = arg4;
    func_001FEE98(func_001FEEB8(arg0, (s32) (void *)D_00533FD8, (s32) sp, (s32) func_001036C0, (s32) func_001037B0, (s32) func_00103D90), (s32) func_00103EA0);
}
