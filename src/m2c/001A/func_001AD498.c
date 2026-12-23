#include "common.h"
#include "m2c_macros.h"

void func_001AE568(s32);
s32 func_0036B220(void);
s32 func_0036B3D0(s32);
s32 func_0036BD98(void);
extern M2C_UNK D_0053E980[];

void func_001AD498(void) {
    s8 *var_s1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    var_s0 = 0;
    var_a0 = 0;
    do {
        var_a0 = var_s0;
        var_s0 += 1;
        func_001AE568(var_a0);
    } while (var_s0 < 2);
    var_s0 = 1;
    var_s1 = (void *)D_0053E980;
    do {
        var_a0_2 = M2C_FIELD(var_s1, s32 *, 0x100);
        var_s1 = (s8 *)((s8 *)var_s1 + 0x240);
        var_s0 -= 1;
        func_0036B3D0(var_a0_2);
    } while (var_s0 >= 0);
    func_0036B220();
    func_0036BD98();
}
