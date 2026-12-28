#include "common.h"
#include "m2c_macros.h"

void func_0022C4F8(void);
s128 func_00238590(s32);
s32 func_00249F10(u32);
s16 func_0026F598(void *);
s8 func_00303D48(s32, s32);
void func_0032F078(s32);
u16 func_00334FB0(s32, s128);
void func_00335058(s32);
void func_0033C1B8(s32, s32);
void func_00344C50(void);
extern M2C_UNK D_004D6DE0[];

s128 func_002FFC38(s32 arg0, s32 arg1, s128 unused) {
    s32 value4;
    s32 value3;
    s32 value2;
    s32 value1;
    void *base_D_004D6DE0;
    s128 *var_s2;
    s32 var_s5;
    s32 var_s0;
    void *var_s1;
    s32 var_s3;
    s32 var_s4;
    s32 temp_a0;

    var_s3 = arg1;
    var_s5 = arg0;
    func_00344C50();
    func_00303D48(var_s5, var_s3);
    value3 = M2C_FIELD(var_s3, s32 *, 0x584);
    temp_a0 = value3;
    if (temp_a0 > 0) {
        func_0026F598(temp_a0);
    }
    var_s0 = var_s3 + 0x3D0;
    func_0022C4F8();
    value4 = func_00249F10(var_s0);
    if (value4 != 0) {
        func_00238590(var_s0);
    }
    value1 = 0x3C0 + var_s3;
    func_0032F078(value1);
    base_D_004D6DE0 = D_004D6DE0;
    var_s0 = (base_D_004D6DE0 + 0x18);
    for (var_s4 = 0; var_s4 < 12; var_s4++) {
        value2 = M2C_FIELD(var_s0, u32 *, 0xC);
        if (0 != value2) {
            M2C_FIELD(var_s0, M2C_UNK (**)(s32), 0)(var_s3);
        }
        var_s0 += 0x30;
    }
    var_s0 = var_s3 + 0x780;
    if (M2C_FIELD(var_s3, s32 *, 0x810) != 0) {
        func_00334FB0(var_s0, M2C_FIELD(var_s3, s128 *, 0x820));
        func_00335058(var_s0);
        M2C_FIELD(var_s3, s32 *, 0x810) = 0;
    }
    var_s2 = var_s3 + 0x960;
    var_s1 = 0x830 + var_s3;
    var_s0 = var_s3 + 0x950;
    for (var_s4 = 0; var_s4 < 2; var_s4++) {
        if (*(s32 *)var_s0 != 0) {
            func_00334FB0(var_s1, *var_s2);
            func_00335058(var_s1);
            *(s32 *)var_s0 = *var_s2 = 0;
        }
        var_s2 = (s128 *)((s8 *)var_s2 + 0x10);
        var_s1 += 0x90;
        var_s0 += 4;
    }
    func_0033C1B8(var_s5, var_s3);
    return 0;
}
