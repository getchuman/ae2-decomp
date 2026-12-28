#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001A3868(s32, s32, s32);
s32 func_001B24E0(void);
void func_001B2608(s32, s128, s32);
void func_001D9FA0(void);

extern M2C_UNK D_0050EF00[];
extern s32 D_0053479C;
extern s32 D_00534FB8;
extern s32 D_00534FBC;
extern s32 D_00534FC0;
extern M2C_UNK D_00534FC8[];
extern s32 D_00536530;

void func_001DA080(void) {
    s8 *var_s0;

    D_00534FC0 = -1;
    D_00536530 = func_001A3868(0xA000, (s32) (void *)D_00534FC8, D_0053479C);
    func_001D9FA0();
    D_00534FB8 = func_001B24E0();
    D_00534FBC = func_001B24E0();
    for (var_s0 = (void *)D_0050EF00; vec_is_nonzero(M2C_MEMBER(var_s0, s128 *, 0)); var_s0 += 0x20) {
        func_001B2608(D_00534FBC, M2C_MEMBER(var_s0, s128 *, 0), (s32)var_s0);
    }
}
