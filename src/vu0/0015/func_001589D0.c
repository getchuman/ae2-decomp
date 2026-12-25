#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001383B8(s32);
s32 func_00139518(s32, f32);
s32 func_001397C8(s32, s128, f32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
s128 func_0017E8E0(s128, s128);

void func_001589D0(s32 arg0) {
    s128 var_s0;
    s128 var_s2;
    s128 var_s3;
    s32 temp_v0;
    s32 var_s1;
    f32 var_s4;
    s32 var_s5;
    void *temp_a0;

    var_s1 = arg0;
    var_s5 = M2C_FIELD(var_s1, s32 *, 0);
    var_s4 = M2C_FIELD(var_s1, f32 *, 0x40);
    var_s0 = func_0017C778();
    var_s2 = func_0017C3B0(var_s0, func_001383B8(var_s5));
    var_s0 = vec_scale(var_s2, var_s4);
    var_s3 = vec_add(func_001383B8(var_s5), var_s0);
    var_s0 = func_0017E8E0(func_001383B8(var_s5), var_s3);
    if (vec_is_nonzero(var_s0) != 0) {
        if (func_0017C5F8(var_s2, var_s0) >= 0.0f) {
            var_s0 = func_0017CAC8(var_s0, 1.2217303f);
        } else {
            var_s0 = func_0017CAC8(var_s0, -1.2217303f);
        }
        var_s0 = vec_scale(var_s0, var_s4);
        var_s3 = vec_add(func_001383B8(var_s5), var_s0);
    }
    if ((func_001397C8(var_s5, M2C_FIELD(var_s1, s128 *, 0x430), M2C_FIELD(var_s1, f32 *, 0x44)) != 0) || (vec_is_zero(M2C_FIELD(var_s1, s128 *, 0x430)) != 0)) {
        M2C_FIELD(var_s1, s128 *, 0x430) = var_s3;
    }
    func_00139518(var_s5, M2C_FIELD(var_s1, f32 *, 0x424));
    M2C_FIELD(var_s1, f32 *, 0x424) += M2C_FIELD(var_s1, f32 *, 0x3C);
    if (M2C_FIELD(var_s1, f32 *, 0x424) <= M2C_FIELD(var_s1, f32 *, 0x38)) {
        M2C_FIELD(var_s1, f32 *, 0x424) = M2C_FIELD(var_s1, f32 *, 0x38);
    }
    temp_a0 = var_s1 + 0xC;
    temp_v0 = M2C_FIELD(temp_a0, s32 *, 0)--;
    if (temp_v0 <= 0) {
        M2C_FIELD(temp_a0, s32 *, 0) = (s32) M2C_FIELD(var_s1, s32 *, 0x48);
        M2C_FIELD(var_s1, f32 *, 0x424) = (f32) M2C_FIELD(var_s1, f32 *, 0x34);
    }
}
