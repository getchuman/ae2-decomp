#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
void func_00238A28(s32);
void func_00238A90(s32, s128);
void func_0024A138(s32);
s128 func_00308488(s32);
void func_00308660(s32);
extern M2C_UNK D_00523620[];
extern M2C_UNK D_005E0D80[];
extern M2C_UNK D_005E0D90[];

void func_00308690(s32 arg0) {

    func_0024A138((s32) (void *)D_005E0D80);
    func_0024A138((s32) (void *)D_005E0D90);
    func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0));
    func_00238348((s32) (void *)D_005E0D80, func_00308488(M2C_FIELD(arg0, s32 *, 0xAB0)), vec_set(0.05f, 0.65f, 0.0f, 0.0f), vec_set(0.9f, 0.3f, 0.0f, 0.0f));
    func_00238A28((s32) (void *)D_005E0D80);
    func_00238A90((s32) (void *)D_005E0D80, M2C_FIELD((void *)D_00523620, s128 *, 0));
    func_00308660(arg0);
}
