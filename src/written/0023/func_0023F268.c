#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_0023F0E8(s32);
void func_00241D78(s32, s128);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
s128 func_0026B370(s32);

extern s8 D_003B216C[];

void func_0023F268(s32 arg0) {
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    s32 temp_s0;
    /* Matching device: keep each half of the three handles in its original register. */
    register s64 var_a0 __asm__("$4");
    register s64 var_a1 __asm__("$5");
    register s64 var_a2 __asm__("$6");
    s64 var_a3;
    register s64 var_v0 __asm__("$2");
    register s64 var_v1 __asm__("$3");

    /* Retail uses the untouched stack slots for out-of-range indices. */
    __asm__("" : "=m"(c_0), "=m"(c_10), "=m"(c_20));
    temp_s0 = M2C_FIELD(arg0, s32 *, 0x94);
    if (M2C_FIELD(arg0, s32 *, 0x98C) != 0x67) {
        goto block_2;
    }
    func_0023F0E8(arg0);
block_2:
    if (temp_s0 != M2C_FIELD(arg0, s32 *, 0x94)) {
        goto block_4;
    }
    if (M2C_FIELD(arg0, s32 *, 0x98) != 1) {
        goto block_24;
    }
block_4:
    switch (M2C_FIELD(arg0, s32 *, 0x94)) {
    case 0:
        var_v0 = M2C_FIELD(arg0, s64 *, 0x120);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x128);
        var_a0 = M2C_FIELD(arg0, s64 *, 0x130);
        var_a1 = M2C_FIELD(arg0, s64 *, 0x138);
        var_a2 = M2C_FIELD(arg0, s64 *, 0x140);
        /* Matching device: prevent merging the final two loads with case 1. */
        __asm__ volatile("");
        var_a3 = M2C_FIELD(arg0, s64 *, 0x148);
        break;
    case 1:
        var_v0 = M2C_FIELD(arg0, s64 *, 0x130);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x138);
        var_a0 = M2C_FIELD(arg0, s64 *, 0x120);
        var_a1 = M2C_FIELD(arg0, s64 *, 0x128);
        var_a2 = M2C_FIELD(arg0, s64 *, 0x140);
        var_a3 = M2C_FIELD(arg0, s64 *, 0x148);
        break;
    case 2:
        var_v0 = M2C_FIELD(arg0, s64 *, 0x140);
        var_v1 = M2C_FIELD(arg0, s64 *, 0x148);
        var_a0 = M2C_FIELD(arg0, s64 *, 0x120);
        var_a1 = M2C_FIELD(arg0, s64 *, 0x128);
        var_a2 = M2C_FIELD(arg0, s64 *, 0x130);
        var_a3 = M2C_FIELD(arg0, s64 *, 0x138);
        break;
    default: goto block_21;
    }
    c_0.a = var_v0;
    c_0.b = var_v1;
    c_10.a = var_a0;
    c_10.b = var_a1;
    c_20.a = var_a2;
    c_20.b = var_a3;
block_21:
    func_0026AA20((s32) &c_0, vec_set(200.0f, 200.0f, 200.0f, 128.0f));
    func_0026AA20((s32) &c_10, vec_set(70.0f, 70.0f, 70.0f, 128.0f));
    func_0026AA20((s32) &c_20, vec_set(70.0f, 70.0f, 70.0f, 128.0f));
    if (D_003B216C[0] != 0) {
        goto block_23;
    }
    func_0026AA20((s32) &c_20, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
block_23:
    func_0026A918((s32) &c_0, 3, vec_set(1.3f, 1.1f, 0.0f, 0.0f));
    func_0026A918((s32) &c_10, 3, vec_set(1.0f, 1.1f, 0.0f, 0.0f));
    func_0026A918((s32) &c_20, 3, vec_set(1.0f, 1.1f, 0.0f, 0.0f));
    func_00241D78(arg0, func_0026B370((s32) &c_0));
block_24:
    func_0026AA20((arg0 + 0x150), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026A918((arg0 + 0x150), 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    return;
}
