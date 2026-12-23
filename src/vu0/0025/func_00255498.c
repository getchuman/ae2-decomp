#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
void func_00221A20(s32, s32);
s32 func_00221A48(s128, s128);
void func_00221D88(s32, s32);
void func_00222B10(s32, s128);
void func_00222BC8(s32, s32);

extern M2C_UNK D_0051B390[];
extern M2C_UNK D_0051B3A0[];
extern M2C_UNK D_0051B3B0[];

static inline void func_00222BC8_inline(s32 a0, s32 a1) {
    func_00222BC8(a0, a1);
}

static inline void func_00221D88_inline(s32 a0, s32 a1) {
    func_00221D88(a0, a1);
}

static inline void func_00222B10_inline(s32 a0, s128 a1) {
    func_00222B10(a0, a1);
}

static inline s32 func_00221A48_inline(s128 a0, s128 a1) {
    return func_00221A48(a0, a1);
}

void func_00255498(s32 arg0) {
    s32 tmp36_4_9;
    s32 tmp36_4;
    s128 tmp54;
    s128 tmp79_3;
    s128 tmp54_2;
    s128 tmp56;
    s128 tmp79;
    s32 tmp36;
    s32 arg0_ = arg0;
    s128 tmp26_8;
    s128 tmp29;
    s128 temp_v0_3;
    s32 var_v1;
    s32 temp_v0_7;
    s32 temp_v0;
    void * var_v0;
    s128 tmp26;
    s32 tmp60;

    func_00221A20(arg0, 0x2200);
    M2C_MEMBER(arg0_, s128 *, 0) = (s128) (M2C_MEMBER((void *)D_0051B390, VecUnion *, 0).v);
    M2C_MEMBER(arg0_, s32 *, 0x10) = 0;
    tmp26_8 = M2C_MEMBER((void *)D_0051B3A0, VecUnion *, 0).v;
    temp_v0_7 = func_00221A48(tmp26_8, M2C_FIELD((void *)D_0051B3B0, s128 *, 0));
    M2C_MEMBER(arg0_, u32 *, 0x14) = temp_v0_7;
    func_00221D88(temp_v0_7, 0);
    tmp36_4_9 = M2C_MEMBER(arg0_, u32 *, 0x14);
    tmp29 = vec_set(0.0f, -1000.0f, 0.0f, 1.0f);
    func_00222B10_inline(tmp36_4_9, tmp29);
    func_00222BC8_inline(M2C_MEMBER(arg0_, s32 *, 0x14), 0);
    M2C_MEMBER(arg0_, u32 *, 0x1D70) = 0;
    M2C_MEMBER(arg0_, s32 *, 0x1D74) = 0;
    temp_v0_3 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    var_v1 = 0xF;
    M2C_FIELD(arg0, s32 *, 0x1D90) = 0;
    M2C_MEMBER(arg0_, VecUnion *, 0x1D80).v = temp_v0_3;
    M2C_MEMBER(arg0_, s32 *, 0x21A4) = M2C_FIELD(arg0_, s32 *, 0x21A0) = M2C_MEMBER(arg0_, u32 *, 0x1D98) = M2C_MEMBER(arg0_, s32 *, 0x1D94) = 0;
    var_v0 = arg0_ + 0x1DC8;
    do {
        mat_set_scale(var_v0 - 0x28, 1.0f);
        var_v0 += 0x40;
        var_v1 -= 1;
    } while (var_v1 >= 0);
}
