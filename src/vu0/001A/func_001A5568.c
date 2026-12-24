#include "common.h"

void func_0019B9B0(s32);
void func_0019BB68(s32);
void func_001A4300(s32);
void func_001A4340(s32, s32);
extern s32 D_003B2124[];
extern u32 D_005363C0;
extern volatile s32 D_005363C4;

#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"

Sprite *func_0018A3F8(s32);
f32 func_001A2C40(f32);
s32 func_0034BE98(s32);
extern s32 D_003B20E4[];
extern M2C_UNK D_004FAA98[];
void func_001A0C10(s32, s32, s32, s32);
s128 func_001A4278(s32) __attribute__((pure));
s32 func_001A4330(void) __attribute__((pure));
s32 func_001A4D08(void) __attribute__((pure));
void func_001A5A00(s32);
void func_001A5B60(void);
extern s16 D_003DF1F2[][0x20];
extern s32 D_003E01C4[];
extern s32 D_00534804;
extern s32 D_00534814;
extern s32 D_00534844;

void func_001A5568(void) {
    switch (D_005363C0) {
    case 0:
        func_0019B9B0(0);
        return;
    case 1:
        func_0019B9B0(1);
        return;
    case 3:
        func_0019BB68(D_005363C4);
        func_0019B9B0(3);
        return;
    case 12:
        func_0019BB68(D_005363C4);
        func_0019B9B0(0xC);
        return;
    case 2:
        D_003B2124[0] = D_005363C4;
        func_0019B9B0(2);
        return;
    case 11:
        func_001A4300(0);
        func_001A4340(1, 0);
        func_0019B9B0(0xB);
        return;
    default:
        return;
    }
}

void func_001A5650(void) {
    f32 var_f2;
    s32 temp_s1;
    u32 temp_hi;
    Sprite *temp_v0;
    f32 var_f2x;
    temp_hi = (u32) (D_003B20E4[0] * 7) % 360U;
    if (temp_hi >= 0) {
        var_f2 = (f32) temp_hi;
    } else {
        var_f2x = 2.0f * (f32) ((temp_hi & 1) | (temp_hi >> 1));
    }
    temp_s1 = M2C_BITWISE(s32, M2C_BITWISE(f32, ((func_001A2C40((var_f2 * 3.1415926f * 0.0055555553f) - 1.5707963f) * 54.0f) + 74.0f)));
    temp_v0 = func_0018A3F8(0);
    temp_v0->unk4 = 1;
    temp_v0->unkC = func_0034BE98((s32) (void *)D_004FAA98);
    set_colors(temp_v0, color_set(128.0f, 128.0f, 128.0f, (f32) temp_s1));
    temp_v0->unk70 = 0x44;
    temp_v0->unk50 = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    temp_v0->unk84 = 0x1010;
    temp_v0->unk86 = 0x210;
    temp_v0->unk80 = 0;
    temp_v0->unk82 = 0;
    temp_v0->unk30 = vec_set(0.5f, 0.07142857f, 0.0f, 0.0f);
    temp_v0->unk10 = vec_set(0.5f, 0.6428571f, 0.0f, 0.0f);
}

void func_001A57E8(void) {
    VecUnion v;

    if (func_001A4D08() == 2 && (u32) (func_001A4330() - 9) < 5) {
        func_001A5650();
    }
    if (D_003DF1F2[D_00534804][0] != 0) {
        if (func_001A4D08() == 2) {
            func_001A5A00(D_00534844);
            if (D_00534804 == 8) {
                func_001A5B60();
            }
            if (D_00534804 == 0) {
                func_001A0C10(0xFF, 0xFF, 0xFF, 0x80);
            } else {
                func_001A0C10(0, 0, 0, 0x80);
            }
        }
        if (func_001A4D08() == 0) {
            func_001A5568();
        }
    } else if ((D_003E01C4[0] & 8) || D_00534814++ >= 0x12D) {
        func_001A5568();
    } else {
        v.v = func_001A4278(-1);
    }
}
