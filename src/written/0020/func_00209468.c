#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_001A2D50(f32);
void *func_00207828(void);
void func_00207D00(s32);
s32 func_00208480(s32, s128);
void func_00208588(s32, f32);
void func_00208660(s32);
s32 func_003480D0(s128);
s32 func_003495C8(s32, f32);

extern M2C_UNK D_00512CC0[];

s32 func_00209468(s128 arg0, s128 arg1, s128 arg2, s128 arg3) {
    /* Matching device: the state and the cleared vector share v0. */
    register f32 temp_f20 __asm__("$f20");
    register f32 temp_f21 __asm__("$f21");
    f32 temp_f22;
    f32 var_f1;
    s128 temp_v0_2;
    register s128 temp_v0_3 __asm__("$2");
    register s32 result __asm__("$2");
    register s128 name __asm__("$5");
    register s32 state __asm__("$2");
    s32 temp_v0_7;
    void *temp_s2;
    void *temp_v0;

    temp_f21 = low_float(arg2);
    temp_v0 = func_00207828();
    temp_v0_2 = pcpyud_a0(arg2);
    M2C_FIELD(temp_v0, f32 *, 0x10) = 0.0f;
    temp_f20 = low_float(temp_v0_2);
    temp_f22 = M2C_FIELD(temp_v0, volatile f32 *, 0x10);
    temp_s2 = temp_v0 + 0x210;
    state = 5;
    M2C_FIELD(temp_v0, s32 *, 0x14) = state;
    temp_v0_3 = (s128) 0;
    M2C_FIELD(temp_v0, s128 *, 0) = temp_v0_3;
    var_f1 = 1.5707963f;
    M2C_FIELD(temp_s2, s128 *, 0x90) = arg1;
    M2C_FIELD(temp_s2, s128 *, 0x80) = arg1;
    M2C_FIELD(temp_s2, s128 *, 0xA0) = temp_v0_3;
    __asm__("" : "+r"(arg2) : "r"(temp_v0_3));
    M2C_FIELD(temp_s2, s128 *, 0xB0) = arg2;
    if (temp_f20 == temp_f22) {
        if (temp_f21 < temp_f22) {
            var_f1 = -1.5707963f;
        }
        M2C_FIELD(temp_s2, f32 *, 0xC0) = var_f1;
    } else {
        var_f1 = func_001A2D50(temp_f21 / temp_f20);
        if (temp_f20 < temp_f22) {
            if (temp_f21 < temp_f22) {
                var_f1 += -3.1415926f;
            } else {
                var_f1 += 3.1415926f;
            }
        }
        M2C_FIELD(temp_s2, f32 *, 0xC0) = var_f1;
    }
    mat_identity(temp_s2);
    mat_identity(temp_s2 + 0x40);
    __asm__ volatile("" : : : "memory");
    name = arg3;
    M2C_FIELD(temp_v0, s32 *, 0x2E4) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x2F4) = 1.0f;
    func_00208480((s32) temp_v0, name);
    func_00208588((s32) temp_v0, 0.0f);
    func_00208660((s32) temp_v0);
    M2C_FIELD(temp_v0, s32 *, 0x328) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = 7;
    temp_v0_7 = func_003480D0(arg0);
    M2C_FIELD(temp_v0, s32 *, 0x74) = temp_v0_7;
    func_003495C8(temp_v0_7, 700.0f);
    func_00207D00((s32) temp_v0);
    result = (s32) temp_v0;
    __asm__("" : "+r"(result));
    if (vec_equal(M2C_FIELD((void *)D_00512CC0, s128 *, 0), pand(pceqb_a0(pceqb_a0(M2C_FIELD((void *)D_00512CC0, s128 *, 0))), arg0)) != 0) {
        M2C_FIELD(temp_v0, s32 *, 0xBC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = (s32) (M2C_FIELD(temp_v0, s32 *, 0x7C) | 0xB00);
    }
    return result;
}
