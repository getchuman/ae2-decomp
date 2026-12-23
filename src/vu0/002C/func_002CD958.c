#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_001C91E8(s32, f32);
void func_0026DC40(s32);
void func_0026DD10(s32);
void func_002C5D88(s32);
s128 func_00348628(s32, s32, s128);
extern M2C_UNK D_004D5E20[];
extern M2C_UNK D_00520000[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002CD958(s32 arg0) {
    s8 *var_s5;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    void *var_s3;
    void *var_s4;

    var_s1 = arg0;
    var_s3 = var_s1 + 0x70;
    mat_set_scale(0x70003250, 1.25f);
    func_001C91E8(0x70003290, M2C_MEMBER(var_s1, f32 *, 0x544));
    mat_mul(0x70003250, 0x70003290, 0x70003250);
    mat_mul(0x70003210, var_s1 + 0x1B0, 0x70003250);
    mat_copy_rows(var_s1 + 0x2A0, 0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(var_s1, s128 *, 0x230);
    mat_copy_rows(var_s3, 0x70003210);
    var_s0 = var_s1 + 0x70;
    var_s4 = (void *)0x70000000;
    M2C_MEMBER(var_s3, s32 *, 0x44) = (s32) M2C_MEMBER(var_s1, s32 *, 0x22C);
    var_s2 = 0;
    var_s4 = (void *)0x70003000;
    func_0026DC40(var_s0);
    func_0026DD10(var_s0);
    func_002C5D88(var_s1);
    var_s5 = (void *)D_004D5E20;
    do {
        var_s0 = var_s2 * 0x10;
        var_s2 += 1;
        func_00348628(0x70003210, (s32) var_s3, M2C_MEMBER((var_s0 + (void *)D_004D5E20), s128 *, 0));
        var_s0 += M2C_MEMBER(var_s1, void **, 0x54);
        M2C_MEMBER(var_s0, s128 *, 0x20) = (s128) M2C_FIELD(var_s4, s128 *, 0x240);
    } while (var_s2 < 4);
    func_00348628(0x70003210, (s32) var_s3, M2C_MEMBER((void *)D_00520000, s128 *, 0));
    M2C_MEMBER(M2C_MEMBER(var_s1, void **, 0x54), s128 *, 0x10) = (s128) M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
}
