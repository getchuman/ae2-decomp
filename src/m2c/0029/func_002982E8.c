#include "common.h"
#include "m2c_macros.h"

void func_00296E78(s32, s32, s32, f32);
extern M2C_UNK D_005DF470[];

void func_002982E8(void) {
    M2C_UNK *var_s0;

    var_s0 = (void *)D_005DF470;
    var_s0 = (void *)D_005DF470;
    M2C_FIELD((void *)D_005DF470, s32 *, 0x54) = 1;
    func_00296E78((s32) (void *)D_005DF470, 5, 1, 1.0f);
    M2C_FIELD((void *)D_005DF470, s128 *, 0x80) = 0;
}
