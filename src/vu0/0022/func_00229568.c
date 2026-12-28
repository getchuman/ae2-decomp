#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void SH_PARTICLE_Exe(s32);
extern s16 D_005353B0;
extern M2C_UNK D_005BA5C0[];

void func_00229568(void) {
    s8 *var_s0;
    s32 var_s1;

    var_s0 = (void *)D_005BA5C0;
    var_s1 = 0x7FF;
    do {
        if (vec_is_nonzero(M2C_FIELD(var_s0, s128 *, 0)) != 0) {
            SH_PARTICLE_Exe((s32) var_s0);
        }
        var_s1 -= 1;
        var_s0 = (s8 *)((s8 *)var_s0 + 0x10);
    } while (var_s1 >= 0);
    D_005353B0 -= D_005353B0 > 0;
}
