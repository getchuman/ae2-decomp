#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64;
Pair64 func_00248AC0(s128);
void func_00248FD8(s32, s128);
void func_00249030(s32, s128);
s128 func_002491F0(s32);
Pair64 func_00249260(s32);
void func_002492D0(s32, s128);
void func_00249840(s32, s128);
void func_00249898(s32);
void func_002499A8(s32, s128);
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
void func_0025E960(s32, s32);
extern M2C_UNK D_0051BC30[];
extern M2C_UNK D_0051BC40[];
extern M2C_UNK D_0051BC50[];
extern M2C_UNK D_0051BC60[];
extern M2C_UNK D_0051BC70[];
extern M2C_UNK D_0051BC80[];
extern M2C_UNK D_0051BC90[];
extern M2C_UNK D_0051BCA0[];
extern M2C_UNK D_0051BCB0[];
extern M2C_UNK D_0051BCC0[];
extern M2C_UNK D_0051BCD0[];
void func_001B7B80(void);
void func_001B8488(s32);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
s32 func_001C9FC0(void);
void func_0020C920(s32, s128);
void func_0020D950(s32);
void func_00221EA0(void);
void func_00221EF8(void);
s32 func_00224DB0(s128);
s32 func_002491A0(s32);
void func_00249950(s32, s32);
void func_00257668(void);
s32 func_0025E5E8(void);
void func_0025E670(s32);
void func_002605C8(s32, s32);
void func_00263660(s32, s32);
s32 func_002636B8(s32);
extern s8 D_003E0F46[];
extern M2C_UNK D_003EE4F0[];
extern M2C_UNK D_0051BCE0[];
extern M2C_UNK D_0051BCF0[];

void func_0025E950(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

void func_0025FA20(s32 arg0) {
    Pair64 h_;
    Pair64 g_;
    s128 sp[1];
    s128 temp_v0;
    s32 temp_s2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v1) {
    case 0x64:
        func_0025E950(arg0, 0x67);
        break;
    case 0x67:
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x3C) {
            {
                s64 a_, b_;

                h_ = func_00248AC0(M2C_FIELD((void *)D_0051BC30, s128 *, 0));
                a_ = h_.a;
                b_ = h_.b;
                M2C_FIELD(arg0, s64 *, 0x10) = a_;
                M2C_FIELD(arg0, s64 *, 0x18) = b_;
            }
            temp_s2 = arg0 + 0x10;
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC40, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC50, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC60, s128 *, 0));
            func_002492D0(temp_s2, M2C_FIELD((void *)D_0051BC70, s128 *, 0));
            func_00249898(temp_s2);
            func_00249030(temp_s2, vec_set(0.26f, 0.56f, 0.477f, 0.317709f));
            func_00248FD8(temp_s2, vec_set(0.07f, 0.015f, 0.085f, 0.0f));
            func_00249840(temp_s2, vec_set(0.035f, 0.035f, 0.0f, 0.0f));
            g_ = func_00249260(temp_s2);
            func_0024C1D0((s32) &g_, vec_set(0.24f, 0.52f, 0.0f, 0.0f));
            func_0024C240((s32) &g_, vec_set(0.468184f, 0.429319f, 0.0f, 0.0f));
            func_0024C828((s32) &g_, vec_set(0.045f, 0.015f, 0.0f, 0.0f));
            func_002499A8(temp_s2, M2C_FIELD((void *)D_0051BC80, s128 *, 0));
            func_0025E950(arg0, 0x69);
        }
        break;
    case 0x69:
        temp_v0 = func_002491F0(arg0 + 0x10);
        sp[0] = temp_v0;
        if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BC90, s128 *, 0)) == 0) {
            if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCA0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x420) = 1;
                func_0025E960(arg0, 0x999D);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCB0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x420) = 2;
                func_0025E960(arg0, 0x99A2);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCC0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x420) = 1;
                func_0025E960(arg0, 0x999B);
            } else if (vec_equal(temp_v0, M2C_FIELD((void *)D_0051BCD0, s128 *, 0)) != 0) {
                M2C_FIELD(arg0, s32 *, 0x420) = 1;
                func_0025E960(arg0, 0x9999);
            }
        }
        break;
    }
}

void func_0025FDB8(s32 arg0) {
    s128 temp_a2;
    s32 temp_s0_2;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {                              /* switch 1 */
    case 0x64:                                      /* switch 1 */
        temp_a2 = (s128) 0;
        func_001C9D38(7, 0x1E, vec_with_word_x(temp_a2, 1));
        func_0025E950(arg0, 0x67);
    default:                                        /* switch 1 */
        break;
    case 0x67:                                      /* switch 1 */
        if (func_001C9FC0() != 0) {
            func_001C9F70();
            M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
            func_0025E950(arg0, 0x68);
        }
        break;
    case 0x68:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_00263660(arg0, 0);
        func_0025E950(arg0, 0x69);
        break;
    case 0x69:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x6B);
        }
        break;
    case 0x6B:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        D_003E0F46[0] = 1;
        M2C_FIELD(arg0, s32 *, 0x420) = 2;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 3) {
            func_002605C8(arg0, 0);
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xF) {
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_FIELD(arg0, s32 *, 0x420));
            func_0020C920(0x80, (s128) 0);
            func_0025E950(arg0, 0x79);
        }
        break;
    case 0x79:                                      /* switch 1 */
        func_00257668();
        if (func_0025E5E8() != 0) {
            M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
            func_0025E950(arg0, 0x7A);
        }
        break;
    case 0x7A:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xA) {
            func_00221EA0();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            func_001B7B80();
            func_00221EF8();
            {
            Pair64 h_ = func_00248AC0(M2C_FIELD((void *)D_0051BCE0, s128 *, 0));
            s64 a_ = h_.a, b_ = h_.b;
            M2C_FIELD(arg0, Pair64 *, 0x10).a = a_;
            M2C_FIELD(arg0, Pair64 *, 0x10).b = b_;
            }
            func_00249950((arg0 + 0x10), 1);
            func_00249030((arg0 + 0x10), vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
            func_002499A8((arg0 + 0x10), M2C_FIELD((void *)D_0051BCF0, s128 *, 0));
            func_0025E950(arg0, 0x7B);
        }
        break;
    case 0x7B:                                      /* switch 1 */
        temp_s0_2 = func_002491A0(arg0 + 0x10);
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (temp_s0_2 != 0) {
            func_001B8488(0);
            switch (temp_s0_2) {                    /* switch 2; irregular */
            case 1:                                 /* switch 2 */
                func_0025E950(arg0, 0x6B);
                break;
            case 2:                                 /* switch 2 */
                func_0025E950(arg0, 0x7C);
                break;
            }
        }
        break;
    case 0x7C:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            func_00263660(arg0, 0);
            func_0025E950(arg0, 0x7D);
        }
        break;
    case 0x7D:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        if (func_002636B8(arg0) != 0) {
            func_001C9F70();
            func_0025E950(arg0, 0xCB);
        }
        break;
    case 0xCB:                                      /* switch 1 */
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0x20A;
        func_001B7B80();
        func_0025E960(arg0, 0x9999);
        break;
    }
}
