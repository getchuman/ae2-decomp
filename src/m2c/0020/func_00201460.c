#include "common.h"
#include "m2c_macros.h"

void func_00201420(s32);
extern s32 D_005365FC;

void func_00201460(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_v0 == 0) {
        goto block_2;
    } else {
        func_00201460(temp_v0);
    }
block_2:
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (0 == temp_a0) {
        goto block_4;
    }
    func_00201420(temp_a0);
block_4:
    M2C_FIELD(arg0, s32 *, 0x30) = D_005365FC;
    D_005365FC = arg0;
    return;
}
