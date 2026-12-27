#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
typedef struct { s32 w[14]; } Words14;
void func_00221A20(s32, s32);
void func_00235F68(s32);
s32 func_00249FA0(s32, s32, s32, s32);
s128 func_0034C170(s32);

extern M2C_UNK D_003DCEE0[];
extern M2C_UNK D_00518E50[];
extern M2C_UNK D_00535528[];

void func_00236060(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    VecUnion v_0;
    /* Matching device: retain the original registers for texture coordinates and height. */
    register f32 x __asm__("$f3");
    register f32 y __asm__("$f2");
    register f32 w __asm__("$f1");
    f32 temp_f4;
    f32 temp_f5;
    s32 temp_a0_2;
    register s32 height __asm__("$4");
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a4;
    s32 temp_s2;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0_2;
    s32 temp_v1_2;
    s32 var_s0;
    s32 var_s1;
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0x17C) == 0) {
        M2C_FIELD(arg0, u16 *, 0x17C) = 1U;
        func_00235F68(arg0);
    }
    temp_s2 = func_00249FA0(arg0 + 0x190, (s32) (void *)D_00535528, 0x1F4, (s32) (void *)D_00518E50) + (M2C_FIELD(arg0, s32 *, 0x170) * 0x38);
    func_00221A20(temp_s2, 0x38);
    switch (arg3) {
    case 0x2A:
    case 0x2B:
    case 0x2C:
    case 0x2E:
    case 0x2F:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3A:
    case 0x3B:
    case 0x3C:
    case 0x3D:
    case 0x3E:
        break;
    case 0x3F:
        *(Words14 *)(temp_s2) = *(Words14 *)(arg4);
        M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
        break;
    case 0x28:
        temp_v0 = (void *)D_003DCEE0 + (M2C_FIELD(arg2, s32 *, 0x2C) * 0x50);
        temp_a0 = (void *)((M2C_FIELD(arg1, u8 *, 0) * 0x10) + M2C_FIELD(temp_v0, s32 *, 0x24));
        var_s0 = M2C_FIELD(temp_a0, s32 *, 0);
        var_s1 = M2C_FIELD(temp_a0, s32 *, 4);
        temp_a1 = M2C_FIELD(arg1, u8 *, 2) * var_s0;
        temp_a0_4 = M2C_FIELD(((M2C_FIELD(arg1, u8 *, 1) * 4) + M2C_FIELD(temp_v0, s32 *, 0x2C)), s32 *, 0);
        temp_a4 = M2C_FIELD(arg1, u8 *, 3) * var_s1;
        temp_a0_2 = temp_a1 + var_s0;
        temp_s4 = (temp_a1 * 0x10) + 8;
        temp_s5 = (temp_a4 * 0x10) + 8;
        if (temp_a0_2 >= 0x400) {
            var_s0 = (var_s0 - temp_a0_2) + 0x3FF;
        }
        temp_a0_2 = temp_a4 + var_s1;
        M2C_FIELD(temp_s2, s32 *, 0x10) = temp_a0_4;
        if (temp_a0_2 >= 0x400) {
            var_s1 = (var_s1 - temp_a0_2) + 0x3FF;
        }
        v_0.v = func_0034C170(temp_a0_4);
        temp_a1_2 = (var_s0 * 0x10) - 0x10;
        height = (var_s1 * 0x10) - 0x10;
        temp_v0_2 = M2C_FIELD(&v_0, s32 *, 0) * 0x10;
        temp_v1_2 = M2C_FIELD(&v_0, s32 *, 4) * 0x10;
        temp_f4 = (f32) temp_v0_2;
        temp_f5 = (f32) temp_v1_2;
        M2C_FIELD(&v_0, s32 *, 0) = temp_v0_2;
        M2C_FIELD(&v_0, s32 *, 4) = temp_v1_2;
        M2C_FIELD(temp_s2, s32 *, 0x14) = temp_s4;
        M2C_FIELD(temp_s2, s32 *, 0x18) = temp_s5;
        M2C_FIELD(temp_s2, s32 *, 0x1C) = temp_a1_2;
        M2C_FIELD(temp_s2, s32 *, 0x20) = height;
        M2C_FIELD(arg0, s32 *, 0x174) = (s32) (M2C_FIELD(arg0, s32 *, 0x174) + 1);
        x = (f32) temp_s4;
        y = (f32) temp_s5;
        w = (f32) temp_a1_2;
        M2C_FIELD(temp_s2, f32 *, 0x24) = (f32) (x / temp_f4);
        M2C_FIELD(temp_s2, f32 *, 0x2C) = (f32) (w / temp_f4);
        M2C_FIELD(temp_s2, f32 *, 0x28) = (f32) (y / temp_f5);
        M2C_FIELD(temp_s2, f32 *, 0x30) = (f32) ((f32) height / temp_f5);
        break;
    case 0x29:
        M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, s32 *, 0x178) + 1);
        break;
    case 0x2D:
        M2C_FIELD(arg0, s16 *, 0x17E) = 1;
        break;
    }
    M2C_FIELD(temp_s2, s32 *, 0) = arg3;
    M2C_FIELD(arg0, s32 *, 0x170) = (s32) (M2C_FIELD(arg0, s32 *, 0x170) + 1);
}
