#include "common.h"
#include "m2c_macros.h"

s32 func_00270608(s32, s32, f32);
extern M2C_UNK D_004D08F0[];

void func_00270768(f32 fparg0) {
    void *base_D_004D08F0 = D_004D08F0;
    s32 value1;
    value1 = M2C_FIELD(base_D_004D08F0, s32 *, 0x14);
    if (0 > value1) {
        goto block_3;
    }
    func_00270608(M2C_FIELD(base_D_004D08F0, s32 *, 0x14), 0, fparg0);
    return;
block_3:
    func_00270608(M2C_FIELD(base_D_004D08F0, s32 *, 8), 0, fparg0);
    return;
}
