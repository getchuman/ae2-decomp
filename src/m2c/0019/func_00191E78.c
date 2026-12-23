#include "common.h"
#include "m2c_macros.h"

void func_00191E28(s32, s32);
extern M2C_UNK D_00538730[];

void func_00191E78(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_00538730;
    var_s0 = (void *)D_00538730;
    M2C_FIELD((void *)D_00538730, s32 *, 4) = 0;
    M2C_FIELD((void *)D_00538730, s32 *, 0) = 0;
    func_00191E28((s32) ((void *)D_00538730 + 0x1010), 0x100);
    func_00191E28((s32) ((void *)D_00538730 + 0x2010), 0x100);
}
