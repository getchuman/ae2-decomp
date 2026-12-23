#include "common.h"
#include "m2c_macros.h"

s32 func_00187878(s32);
void func_001878F0(s32, s32);
s32 func_0036D940(s32, s32);
s32 func_00394C30(s32, s32);
extern s32 D_00534460;
extern void *D_00534464;
extern s32 D_00534468;
extern M2C_UNK D_00534480[];

s32 func_00187948(s32 arg0, s32 arg1) {
    u8 sp[0x80];
    s32 var_s0;
    s32 var_s1;
    void *temp_a1;

    var_s1 = arg0;
    func_001878F0((s32) sp, arg1);
    var_s0 = func_00187878((s32) sp);
    var_s0 = (func_00394C30((s32) sp, (s32) (void *)D_00534480) != 0) ? -1 : var_s0;
    if (var_s0 == -1) {
        goto loop_3;
    }
    temp_a1 = D_00534460 + (var_s0 * 0x54);
    M2C_FIELD(var_s1, s32 *, 0) = (s32) M2C_FIELD(temp_a1, s32 *, 0x3C);
    M2C_FIELD(var_s1, s32 *, 4) = (s32) (M2C_FIELD(temp_a1, s32 *, 0x44) << 0xB);
    D_00534464 = temp_a1;
    D_00534468 = var_s0;
    return 1;
loop_3:
    if (func_0036D940(var_s1, (s32) sp) == 0) {
        goto loop_3;
    }
    D_00534464 = NULL;
    return 1;
}
