#include "common.h"
#include "m2c_macros.h"

void func_00296E78(s32, s32, s32, f32);
s32 func_002C3258(s32);
extern M2C_UNK D_005DF470[];

void func_002981C0(void) {
    M2C_UNK *var_s0;
    void *temp_v0;

    var_s0 = (void *)D_005DF470;
    temp_v0 = func_002C3258(0);
    var_s0 = (void *)D_005DF470;
    M2C_FIELD((void *)D_005DF470, s128 *, 0x60) = (s128) M2C_FIELD(temp_v0, s128 *, 0x8A0);
    M2C_FIELD((void *)D_005DF470, s128 *, 0x70) = (s128) M2C_FIELD(temp_v0, s128 *, 0x8E0);
    func_00296E78((s32) (void *)D_005DF470, 9, 1, 1.0f);
    M2C_FIELD((void *)D_005DF470, s32 *, 0x54) = 9;
}
