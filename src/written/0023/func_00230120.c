#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[32]; } Words;
typedef struct { s64 d[16]; } Block;

void func_00222280(s32);
void func_002222C8(s32, s128, f32, f32);
void func_00222338(s32, s128);
f32 func_00222808(s32);
void func_00222880(s32, f32);
void func_0022F6F0(void *, s32, s32, void *);
extern M2C_UNK D_00487F80[];
extern M2C_UNK D_00487F90[];
extern M2C_UNK D_00488020[];

void func_00230120(void *arg0) {
    union { Words words; Block block; } sp;
    VecUnion sp80;
    s128 tmp;
    s8 *var_v0_2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f20;

    M2C_FIELD(arg0, f32 *, 0x184) = (f32) (M2C_FIELD(arg0, f32 *, 0x184) + 0.04f);
    if (M2C_FIELD(arg0, s64 *, 0x48) == 1) {
        func_00222280(M2C_FIELD(arg0, s32 *, 0x18));
        sp.words = *(Words *)(arg0 + 0x100);
        *(Block *)(arg0 + 0x80) = sp.block;
        func_0022F6F0(arg0, M2C_FIELD(arg0, u8 *, 0x38), M2C_FIELD(arg0, u8 *, 0x39), arg0 + 0x100);
        M2C_FIELD(arg0, f32 *, 0x180) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x184) = 0.0f;
    }
    if (M2C_FIELD(arg0, u16 *, 0x30) == 0) {
        var_v0_2 = (void *)D_00487F80;
    } else {
        var_v0_2 = (void *)D_00487F90;
    }
    tmp = M2C_FIELD(var_v0_2, s128 *, 0);
    /* Matching device: load the selected vector before reading the blend factor. */
    __asm__ volatile("" ::: "memory");
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x180);
    sp80.v = tmp;
    temp_f0 = sp80.f[0] * (1.0f - temp_f2);
    M2C_FIELD(arg0, f32 *, 0x18C) = temp_f0;
    temp_f1 = (M2C_FIELD(arg0, f32 *, 0x188) + temp_f0) * sp80.f[1];
    M2C_FIELD(arg0, f32 *, 0x188) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x180) = (f32) (temp_f2 + temp_f1);
    func_00222338(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x80) * 0x10) + (void *)D_00488020), VecUnion *, 0).v);
    func_00222880(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, f32 *, 0x84));
    var_f20 = M2C_FIELD(arg0, f32 *, 0x104);
    if (var_f20 < 0.0f) {
        var_f20 = 0.0f;
    }
    temp_f0_2 = func_00222808(M2C_FIELD(arg0, s32 *, 0x18));
    if (temp_f0_2 <= var_f20) {
        var_f20 = temp_f0_2;
    }
    func_002222C8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x100) * 0x10) + (void *)D_00488020), VecUnion *, 0).v, 1.0f - M2C_FIELD(arg0, f32 *, 0x180), var_f20);
}
