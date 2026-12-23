#include "common.h"
#include "m2c_macros.h"

s32 func_00392E14(s32, s32, s32);
extern s32 D_005357C4;

void func_00269068(s32 arg0, s32 arg1) {
    void *temp_v1;

    temp_v1 = D_005357C4 + (arg0 * 0x110) + 0x20;
    func_00392E14(arg1, M2C_FIELD(temp_v1, s32 *, 0x100), M2C_FIELD(temp_v1, s32 *, 0x104));
}
