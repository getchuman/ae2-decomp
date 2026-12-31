#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void table_add(s32, s128, s32);
s32 motion_free_slot(void);
s32 motion_entry_find(s128);
s32 motion_find(s128);
void func_003438E8(s32, s32);

extern s32 D_00535EEC;
extern s32 D_00536720;

s32 motion_add(s32 arg0, s128 arg1, s32 arg2) {
    s128 var_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 var_s1;
    void *temp_v0;

    var_s1 = arg0;
    var_s0 = arg1;
    temp_s3 = motion_free_slot();
    if (M2C_MEMBER(var_s1, s32 *, 0) == 0x4449) {
        var_s0 = M2C_MEMBER(var_s1, VecUnion *, 0x10).v;
        var_s1 += 0x20;
    }
    if (motion_entry_find(var_s0) != 0) {
        return motion_find(var_s0);
    }
    /* Keep the stride calculation on both paths for the branch delay slot. */
    if (M2C_MEMBER(var_s1, s32 *, 0) == 0x4D494E41) {
        temp_s2 = temp_s3 << 6;
        func_003438E8(D_00536720 + temp_s2, var_s1);
    } else {
        temp_s2 = temp_s3 << 6;
    }
    temp_v0 = (void *)(temp_s2 + D_00536720);
    M2C_MEMBER(temp_v0, s32 *, 0x30) = arg2;
    M2C_MEMBER(temp_v0, s32 *, 0x28) = 1;
    M2C_MEMBER(temp_v0, s32 *, 0x14) = var_s1;
    M2C_MEMBER(temp_v0, VecUnion *, 0).v = var_s0;
    table_add(D_00535EEC, var_s0, temp_s3 + 1);
    return temp_s3;
}
