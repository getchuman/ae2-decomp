#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001D3428(s128, s32, s32, s32, f32);
s32 func_001DB9E0(s32);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);

void func_002C5E08(s32 arg0, s128 arg1) {
    s64 sp[32];
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;
    f32 temp_f2_2;
    s32 temp_v0;
    s32 var_s2;
    s32 temp_s0;
    s32 flag;
    s32 mask;
    /* Matching device: keep the last loop mask in s5. */
    register s32 bit __asm__("$21");
    s64 *var_s3;
    void *var_v0;

    var_v0 = (void *)(arg0 + 0x51B);
    var_s2 = 3;
    do {
        var_s2 -= 1;
        M2C_FIELD(var_v0, s8 *, 0) = 0;
        var_v0 -= 1;
    } while (var_s2 >= 0);
    M2C_FIELD(arg0, s8 *, 0x55C) = 0;
    temp_v0 = func_001D3428(arg1, 0x80, (s32) sp, 0x20, 0x1.999998p-4f);
    if (temp_v0 > 0) {
        mask = 0x20000000;
        flag = 1;
        var_s2 = temp_v0;
        var_s3 = sp;
        bit = 0x10000;
        do {
            temp_s0 = (s32)*var_s3++;
            if (func_001DB9E0((s32) temp_s0) & 1) {
                M2C_FIELD(arg0, f32 *, 0x58C) = low_float(prot3w(func_001DBA18((s32) temp_s0)));
                temp_f0 = low_float(prot3w(func_001DB9F8((s32) temp_s0)));
                temp_f2 = M2C_FIELD(arg0, f32 *, 0x58C);
                M2C_FIELD(arg0, s8 *, 0x518) = 1;
                temp_f0_2 = temp_f0 - (temp_f2 * 0.5f);
                temp_f2_2 = temp_f0_2 + temp_f2;
                M2C_FIELD(arg0, f32 *, 0x590) = temp_f0_2;
                M2C_FIELD(arg0, f32 *, 0x594) = temp_f2_2;
                if (temp_f2_2 <= M2C_FIELD(arg0, f32 *, 0x234)) {
                    M2C_FIELD(arg0, s8 *, 0x55C) = 1;
                }
            } else if (func_001DB9E0((s32) temp_s0) & mask) {
                M2C_FIELD(arg0, s8 *, 0x519) = flag;
            } else if (func_001DB9E0((s32) temp_s0) & bit) {
                M2C_FIELD(arg0, s8 *, 0x51A) = flag;
            }
            var_s2 -= 1;
        } while (var_s2 != 0);
    }
}
