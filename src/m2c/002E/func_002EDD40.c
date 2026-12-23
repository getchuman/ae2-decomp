#include "common.h"
#include "m2c_macros.h"

void func_002ED810(s32, s128);
extern f32 D_005327A8;
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002EDD40(void *arg0, s128 arg1) {
    u8 sp[0x100];
    s8 *var_a5;
    s8 *var_a6;
    s128 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a3;
    void *var_a0;
    void *var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2BC);
    M2C_FIELD(sp, s32 *, 0x0) = 0;
    if (temp_v1 & 1) {
        M2C_FIELD(sp, s32 *, 0x0) = 1;
    }
    if (temp_v1 & 2) {
        M2C_FIELD(sp, s32 *, 0x0) |= 2;
    }
    var_a6 = (sp + 0x90);
    var_a2 = arg0 + 0x4F0;
    var_a5 = (sp + 0x10);
    var_a0 = arg0 + 0x470;
    var_a3 = 7;
    do {
        temp_v1_2 = M2C_FIELD(var_a2, s32 *, 0);
        var_a2 += 4;
        temp_v0 = M2C_FIELD(var_a0, Vector *, 0).q;
        var_a0 += 0x10;
        var_a3 -= 1;
        M2C_FIELD(var_a5, Vector *, 0).q = temp_v0;
        var_a5 = (s8 *)((s8 *)var_a5 + 0x10);
        M2C_FIELD(var_a6, s32 *, 0) = temp_v1_2;
        var_a6 = (s8 *)((s8 *)var_a6 + 4);
    } while (var_a3 >= 0);
    M2C_FIELD(sp, s32 *, 0xB0) = 2;
    M2C_FIELD(sp, s32 *, 0xB4) = 1;
    M2C_FIELD(sp, f32 *, 0xB8) = M2C_FIELD(arg0, f32 *, 0x434) * 0.5f;
    M2C_FIELD(sp, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0x448);
    M2C_FIELD(sp, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0x444);
    M2C_FIELD(sp, s32 *, 0xC4) = M2C_FIELD(arg0, s32 *, 0x420);
    M2C_FIELD(sp, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0x428);
    M2C_FIELD(sp, f32 *, 0xCC) = M2C_FIELD(arg0, f32 *, 0x430);
    M2C_FIELD(sp, f32 *, 0xF0) = M2C_FIELD(arg0, f32 *, 0x43C) * 0.5f;
    M2C_FIELD(sp, f32 *, 0xD4) = M2C_FIELD(arg0, f32 *, 0x440);
    M2C_FIELD(sp, f32 *, 0xD8) = M2C_FIELD(arg0, f32 *, 0x44C);
    M2C_FIELD(sp, f32 *, 0xDC) = M2C_FIELD(arg0, f32 *, 0x464) * 0.5f * D_005327A8;
    M2C_FIELD(sp, s32 *, 0xEC) = (M2C_FIELD(arg0, s32 *, 0x460) & ~1) | 0x80;
    M2C_FIELD(sp, s32 *, 0xD0) = 0;
    M2C_FIELD(sp, s32 *, 0xE0) = 0;
    M2C_FIELD(sp, s32 *, 0xE4) = 0;
    M2C_FIELD(sp, s32 *, 0xE8) = 0;
    func_002ED810((s32) sp, arg1);
}
