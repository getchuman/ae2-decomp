#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001C9178(s32, f32);
extern f32 D_0052D4BC;

void func_0017C8F8(s128 arg0, f32 fparg0) {
    u8 sp[0x240];
    s128 var_s0;
    s32 var_a0;
    void *var_a1;

    var_s0 = vec_set(0.0f, 0.0f, fparg0, 1.0f);
    func_001C9178((s32) (sp + 0x200), D_0052D4BC);
    var_a1 = sp;
    var_a0 = 0x1F;
    do {
        M2C_FIELD(var_a1, s128 *, 0) = vec_add(arg0, var_s0);
        var_s0 = mat_apply((sp + 0x200), var_s0);
        var_a0 -= 1;
        var_a1 += 0x10;
    } while (var_a0 >= 0);
}
