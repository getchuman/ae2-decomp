#include "common.h"
#include "m2c_macros.h"

void func_0019AEE0(s32);
s32 func_0026F938(void);
s32 func_002711C0(void);
void func_002714C8(void);
void func_00271D48(s32, s32);
void func_00272210(void);
void func_002723D0(void);
void func_002C0618(s32);
s32 func_002C3258(s32);
typedef struct { u8 p0[0x60]; s32 f60; s32 f64; } T003B20A0;
extern T003B20A0 D_003B20A0;
extern M2C_UNK D_004CBAF0[];
typedef struct { u8 p0[0x5C]; s32 f5C; u8 p1[0x30]; f32 f90; f32 f94; } T004D08F0;
extern T004D08F0 D_004D08F0;

void func_00271280(void) {
    s8 *var_s0;
    f32 temp_f0;
    s32 var_s1;

    if (D_003B20A0.f64 != 0) {
        if (!(D_003B20A0.f64 & 0x74)) {

        } else {
            goto block_4;
        }
    } else {
block_4:
        var_s0 = (void *)D_004CBAF0;
        var_s1 = 0x1F;
        func_002C0618(func_002C3258(0));
        func_002714C8();
        do {
            if (M2C_FIELD(var_s0, s32 *, 0x50) != 0) {
                M2C_FIELD(var_s0, M2C_UNK (**)(M2C_UNK *, M2C_UNK, s128), 0x38)(var_s0, 5, 0);
            }
            var_s1 -= 1;
            var_s0 = (s8 *)((s8 *)var_s0 + 0x270);
        } while (var_s1 >= 0);
        if (D_004D08F0.f90 > 0.0f) {
            temp_f0 = D_004D08F0.f90 * D_004D08F0.f94;
            D_004D08F0.f90 = temp_f0;
            if (temp_f0 < 0.001f) {
                D_004D08F0.f90 = 0.0f;
            }
        }
        func_00272210();
    }
    if ((func_002711C0() != 0) && (D_003B20A0.f60 == 0)) {
        func_0019AEE0(0x9238);
    }
    if (D_004D08F0.f5C != 0) {
        D_004D08F0.f5C = (s32) (D_004D08F0.f5C - 1);
    }
    func_002723D0();
    func_00271D48((s32) ((func_0026F938() * 0x270) + (void *)D_004CBAF0), 0);
}
