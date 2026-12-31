#include "common.h"
#include "m2c_macros.h"

void func_00342C48(s32, s32);
void motion_read_bones(s32);
void motion_blend_bones(s32);
extern s32 D_00536720;

void func_00342CA0(s32 arg0, s32 arg1) {
    s128 temp_v0;
    s32 var_a0;
    s32 var_s0;
    void *var_s2;

    var_s0 = arg1;
    var_s2 = (void *)0x70000000;
    if (M2C_FIELD((D_00536720 + (M2C_FIELD(arg0, s32 *, 0x40) << 6)), s32 *, 0x2C) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x10) {
            func_00342C48(arg0, M2C_FIELD(arg0, s32 *, 0x6C));
        } else {
            motion_read_bones(arg0);
        }
        motion_blend_bones(arg0);
        var_a0 = M2C_FIELD(M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x40) << 6) + D_00536720), void **, 0x14), s32 *, 8);
        if (var_a0 > 0) {
            do {
                var_a0 -= 1;
                M2C_FIELD(var_s0, s128 *, 0) = (s128) M2C_FIELD(var_s2, s128 *, 0);
                M2C_FIELD(var_s0, s128 *, 0x10) = (s128) M2C_FIELD(var_s2, s128 *, 0x10);
                temp_v0 = M2C_FIELD(var_s2, s128 *, 0x20);
                M2C_FIELD(var_s0, s128 *, 0x20) = temp_v0;
                var_s2 += 0x40;
            var_s0 += 0x30;
            } while (var_a0 != 0);
        }
    }
}
