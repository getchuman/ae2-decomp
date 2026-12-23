#include "common.h"
#include "m2c_macros.h"

s32 func_00103F08(s32);
s32 func_00104410(s32);
void func_00104720(s32);
s32 func_00104750(void);
s32 func_00104758(void);
s32 func_00104760(void);
void func_001FEE88(s32, s32);
void func_001FEE90(s32, s32);
void func_001FEE98(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FE0[];

void func_00104768(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    temp_v0 = func_001FEEB8(arg0, (s32) (void *)D_00533FE0, (s32) sp, (s32) func_00103F08, (s32) func_00104410, (s32) func_00104720);
    func_001FEE88(temp_v0, (s32) func_00104750);
    func_001FEE90(temp_v0, (s32) func_00104758);
    func_001FEE98(temp_v0, (s32) func_00104760);
}
