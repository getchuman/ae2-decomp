#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "globals/D_005DF470.h"

s128 func_001AD390(s128, s128, s128, s128);
void func_0026DF30(void);
void func_00291EF0(void);
s32 func_002C3258(s32);
extern s128 D_0051EA60;
extern f32 D_00530194;

s32 func_00292060(void) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    temp_s2 = func_002C3258(0);
    temp_s0 = D_005DF470.unk50;
    func_00291EF0();
    var_v0 = D_005DF470.unk50 == 1;
    if (D_005DF470.unk50 == temp_s0) {
        return var_v0;
    }
    if (D_005DF470.unk50 == 1) {
        goto block_3;
    }
    D_005DF470.unk3C = 0;
    goto block_6;
block_3:
    func_001AD390(D_0051EA60, vec_add(M2C_FIELD(temp_s2, s128 *, 0x8A0), vec_set(0.0f, 0.0f, D_00530194, 0.0f)), vec_axis_z(), (s128) 0);
    func_0026DF30();
    goto block_7;
block_6:
    D_005DF470.unk50 = 0;
block_7:
    var_v0 = D_005DF470.unk50 == 1;
block_8:
    return var_v0;
}
