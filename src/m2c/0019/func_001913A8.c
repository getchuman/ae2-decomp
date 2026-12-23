#include "common.h"
#include "m2c_macros.h"

void func_003506E0(s32);
void func_00350938(void);
void func_00350950(void);
void func_00350968(s32);
extern M2C_UNK D_00538650[];

void func_001913A8(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_00538650;
    func_00350938();
    var_s0 = (void *)D_00538650;
    func_00350968(0x40000000);
    func_003506E0(M2C_FIELD((void *)D_00538650, s32 *, 4));
    func_00350950();
    M2C_FIELD((void *)D_00538650, s32 *, 0) = 2;
}
