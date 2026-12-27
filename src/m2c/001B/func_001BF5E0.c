#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_001BE2B8(s32);

Pair64 func_00218DB8(s128);
void *func_00218E88(void *);
void func_00218ED0(void *);
Pair64 func_00238348(s128, s128, s128);
s128 func_00238590(void *);
s32 func_002385D0(void *);
void func_00238A90(s32, s128);
s32 func_00249F10(void *);

extern s8 D_003E1830[];
extern s128 D_00501010;
extern s128 D_00501020;
extern s128 D_00501340;
extern s128 D_00501350;
extern s128 D_00501360;
extern s128 D_00501370;
extern s128 D_00501380;
extern s128 D_00501390;
extern s128 D_005013A0;
extern s128 D_005013B0;
typedef struct {
    u8 p0[0x24];
    s32 end;
    u8 p28[0x1C]; s32 ticks;
    s32 state, frame, flag;
    u8 p54[0xC];
    Pair64 dialog, box, choice;
} MenuState;
extern MenuState D_0054A8D0;

void func_001BF5E0(s32 state) {
    D_0054A8D0.state = state;
    D_0054A8D0.frame = 0;
}

typedef union { Pair64 pair; s128 q; } Coord;
void *func_001BF640(void *);
void func_00223480(void *, s32);
Pair64 func_00248AC0(s128);
void func_00249030(void *, s128);
void func_00249078(void *, s32);
s32 func_002491A0(void *);
Pair64 func_00249260(void *);
void func_0024C1D0(void *, s128);
void func_0024C240(void *, s128);
void func_0024C828(void *, s128);
void func_0024C8F0(void *, s32);
extern u8 D_00501030[];
extern s128 D_00501050;
extern s128 D_00501060;
extern Pair64 D_00501070;
extern s128 D_00501080;
extern Pair64 D_00501090;
extern s128 D_005010A0;
extern s128 D_005010B0;
void func_001BF678(void) {
    Pair64 c0, c1, c2, c3, c4, c5, c6;
    Coord rect;
    Pair64 c8, c9, ca, cb;
    s8 *temp_s0_2;
    s32 var_a0;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_3;
    void *temp_s0_5;
    void *temp_s0_7;
    s64 *temp_s1;
    s64 *temp_s1_2;
    s64 var_v0;
    s64 var_v1;
    void *temp_v0;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    /* Match the retail menu base register across dialog copies. */
    register void *var_a1 __asm__("$5");

    temp_v1 = D_0054A8D0.ticks + 1;
    D_0054A8D0.ticks = temp_v1;
    D_0054A8D0.frame = (s32) (D_0054A8D0.frame + 1);
    func_00223480((void *)D_00501030, temp_v1);
    switch (D_0054A8D0.state) {
    case 0x64:
        c0 = func_00218DB8(vec_words(0x1F4, 0, 0, 0));
        D_0054A8D0.dialog.a = c0.a;
        D_0054A8D0.dialog.b = c0.b;
        c1 = func_00238348(D_00501050, D_00501010, D_00501020);
        D_0054A8D0.box.a = c1.a;
        D_0054A8D0.box.b = c1.b;
        func_0024C1D0((temp_s1 = (void *)&D_0054A8D0.box), vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
        func_0024C240(temp_s1, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
        func_0024C828(temp_s1, vec_set(0.095f, 0.299999f, 0.0f, 0.0f));
        func_0024C8F0(temp_s1, 3);
        func_001BF5E0(0x67);
        return;
    case 0x67:
        temp_v1_2 = func_00218E88((void *)&D_0054A8D0.dialog);
        if ((D_0054A8D0.frame >= 0x3D) && (temp_v1_2 != NULL)) {
            if (M2C_FIELD(temp_v1_2, s32 *, 0) == 0) {
                func_001BF5E0(0x6B);
            } else {
                if (M2C_FIELD(temp_v1_2, u16 *, 0x10) != 1) {
                    if (M2C_FIELD(temp_v1_2, u16 *, 0x14) != 1) {
                        temp_v1_3 = M2C_FIELD(temp_v1_2, s32 *, 8);
                        if (temp_v1_3 == -5) {
                            goto special;
                        }
                        if (temp_v1_3 != -2) {
                            goto ordinary;
                        }
                    }
                    func_001BF5E0(0x8D);
                } else {
special:
                    func_001BF5E0(0x83);
                }
                goto close;
ordinary:
                func_001BF5E0(0x83);
close:
                func_00238590((void *)&D_0054A8D0.box);
            }
            func_00218ED0((void *)&D_0054A8D0.dialog);
            return;
        }
    default:
        return;
    case 0x6B:
        c2 = func_00218DB8(vec_words(0x1FC, 0, 0, 0));
        var_a1 = (void *)&D_0054A8D0;
        var_v1 = c2.a;
        var_a0 = 0x6C;
        var_v0 = c2.b;

        M2C_FIELD(var_a1, s64 *, 0x60) = var_v1;
        M2C_FIELD(var_a1, s64 *, 0x68) = var_v0;
        func_001BF5E0(var_a0);
        return;
    case 0x6C:
        temp_v1_4 = func_00218E88((void *)&D_0054A8D0.dialog);
        if ((D_0054A8D0.frame >= 0x3D) && (temp_v1_4 != NULL)) {
            if (M2C_FIELD(temp_v1_4, s32 *, 0) == 1) {
                func_001BF5E0(0x6D);
            } else {
                func_001BF5E0(0x6D);
            }
            func_00218ED0((void *)&D_0054A8D0.dialog);
            if (func_00249F10((void *)&D_0054A8D0.dialog + 0x10) != 0) {

                func_00238590((void *)&D_0054A8D0.box);
                return;
            }
        }
        break;
    case 0x6D:
        c3 = func_00218DB8(vec_words(0x1FC, 0, 0, 0));
        var_a1 = (void *)&D_0054A8D0;
        var_v1 = c3.a;
        var_a0 = 0x6E;
        var_v0 = c3.b;
        M2C_FIELD(var_a1, s64 *, 0x60) = var_v1;
        M2C_FIELD(var_a1, s64 *, 0x68) = var_v0;
        func_001BF5E0(var_a0);
        return;
    case 0x6E:
        temp_v1_5 = func_00218E88((void *)&D_0054A8D0.dialog);
        if ((D_0054A8D0.frame >= 0x3D) && (temp_v1_5 != NULL)) {
            /* Both choices advance to the same state in retail. */
            if (M2C_FIELD(temp_v1_5, s32 *, 0) == 1) {
                func_001BF5E0(0x6F);
            } else {
                func_001BF5E0(0x6F);
            }
            func_00218ED0((void *)&D_0054A8D0.dialog);
            temp_s0_2 = (void *)&D_0054A8D0.dialog + 0x10;
            if (func_00249F10(temp_s0_2) != 0) {
                func_00238590(temp_s0_2);
                return;
            }
        }
        break;
    case 0x6F:
        c4 = func_00218DB8(vec_words(0x1F6, 0, 0, 0));
        var_a1 = (void *)&D_0054A8D0;
        var_v1 = c4.a;
        var_a0 = 0x74;
        var_v0 = c4.b;
        M2C_FIELD(var_a1, s64 *, 0x60) = var_v1;
        M2C_FIELD(var_a1, s64 *, 0x68) = var_v0;
        func_001BF5E0(var_a0);
        return;
    case 0x74:
        temp_v0 = func_00218E88((void *)&D_0054A8D0.dialog);
        if (temp_v0 != NULL) {
            if (M2C_FIELD(temp_v0, u16 *, 0x12) == 1) {
                func_001BE2B8(0);
            } else {
                func_001BF5E0(0x79);
            }
            func_00218ED0((void *)&D_0054A8D0.dialog);
            return;
        }
        break;
    case 0x79:
        c5 = func_00218DB8(vec_words(0x1FB, 0, 0, 0));
        D_0054A8D0.dialog = c5;
        c6 = func_00238348(D_00501060, D_00501010, D_00501020);
        D_0054A8D0.box = c6;
        temp_s1_2 = (void *)&D_0054A8D0.box;
        func_0024C8F0(temp_s1_2, 3);
        func_0024C1D0(temp_s1_2, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
        func_0024C240(temp_s1_2, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
        func_0024C828(temp_s1_2, vec_set(0.095f, 0.299999f, 0.0f, 0.0f));
        func_001BF5E0(0x7A);
        return;
    case 0x7A:
        temp_v1_6 = func_001BF640((void *)&D_0054A8D0.dialog);
        if ((D_0054A8D0.frame >= 0x3D) && (temp_v1_6 != NULL)) {
            if (M2C_FIELD(temp_v1_6, s32 *, 0) == 0) {
                if (M2C_FIELD(temp_v1_6, s32 *, 4) == 1) {
                    func_00238590((void *)&D_0054A8D0.dialog + 0x10);
                    func_001BE2B8(0);
                } else {
                    func_001BF5E0(0x7E);
                }
            } else {
                func_001BF5E0(0x83);
            }
            func_00218ED0((void *)&D_0054A8D0.dialog);
            func_00238590((void *)&D_0054A8D0.box);
            return;
        }
        break;
    case 0x7E:
        rect.pair = D_00501070;
        c8 = func_00248AC0(D_00501080);
        D_0054A8D0.choice = c8;
        temp_s0_5 = &D_0054A8D0.choice;
        func_0024C8F0(temp_s0_5, 3);
        func_00249030(temp_s0_5, rect.q);
        func_00249078(temp_s0_5, 1);
        c9 = func_00249260(temp_s0_5);
        func_0024C1D0(&c9, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
        func_0024C240(&c9, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
        func_0024C828(&c9, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
        func_001BF5E0(0x7F);
        return;
    case 0x83:
        rect.pair = D_00501090;
        ca = func_00248AC0(D_005010A0);
        D_0054A8D0.choice = ca;
        temp_s0_7 = &D_0054A8D0.choice;
        func_0024C8F0(temp_s0_7, 3);
        func_00249030(temp_s0_7, rect.q);
        func_00249078(temp_s0_7, 1);
        c9 = func_00249260(temp_s0_7);
        func_0024C1D0(&c9, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
        func_0024C240(&c9, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
        func_0024C828(&c9, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
        func_001BF5E0(0x84);
        return;
    case 0x7F:
    case 0x84:
        temp_v0_4 = func_002491A0((void *)&D_0054A8D0.choice);
        if (!temp_v0_4) return;
        switch (temp_v0_4) {

        case 1:
            func_001BE2B8(0);
            return;
        case 2:
            func_001BF5E0(0x64);
            return;
        }
        break;
    case 0x8D:
        c9 = func_00238348(D_005010B0, D_00501010, D_00501020);
        D_0054A8D0.box = c9;
        cb = c9;
        func_0024C1D0(&cb, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
        func_0024C240(&cb, vec_set(0.83149f, 0.750469f, 0.0f, 0.0f));
        func_0024C828(&cb, vec_set(0.11f, 0.264999f, 0.0f, 0.0f));
        func_001BF5E0(0x8E);
        return;
    case 0x8E:
        if (func_002385D0((void *)&D_0054A8D0.box) != 0) {
            func_001BE2B8(0);
            func_00238590((void *)&D_0054A8D0.box);
        }
        break;
    }
}

void func_001C14B0(void) {
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    Pair64 c_30;
    Pair64 c_40;
    Pair64 c_50;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_2;
    s32 temp_v1_3;
    /* Match the menu base register during the timeout test. */
    register void *temp_a0 __asm__("$4");
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;

    D_0054A8D0.frame++;
    switch (D_0054A8D0.state) {
    case 0x64:
        if (D_003E1830[0] == 0) {
            func_001BF5E0(0x65);
        } else {
            func_001BF5E0(0xAB);
        }
        break;
    case 0x65:
        c_0 = func_00218DB8(vec_words(0x1F4, 0, 0, 0));
        D_0054A8D0.dialog = c_0;
        c_10 = func_00238348(D_00501340, D_00501010, D_00501020);
        D_0054A8D0.box = c_10;
        func_00238A90((s32)&D_0054A8D0.box, D_00501350);
        func_001BF5E0(0x67);
        break;
    case 0x67:
        temp_v1 = func_00218E88((void *)&D_0054A8D0.dialog);
        if ((D_0054A8D0.frame >= 0x3D) && (temp_v1 != 0)) {
            if (M2C_FIELD(temp_v1, s32 *, 0) == 0) {
                func_001BF5E0(0x68);
            } else {
                /* Both choices advance to the same state in the retail code. */
                if (M2C_FIELD(temp_v1, u16 *, 0x10) == 1) {
                    func_001BF5E0(0xB5);
                } else {
                    func_001BF5E0(0xB5);
                }
                func_00238590((void *)&D_0054A8D0.box);
            }

            func_00218ED0((void *)&D_0054A8D0.dialog);
        }
        break;
    case 0x68:
        c_20 = func_00218DB8(vec_words(0x1F5, 0, 0, 0));
        D_0054A8D0.dialog = c_20;
        func_001BF5E0(0x69);
        break;
    case 0x69:
        temp_v1_2 = func_00218E88((void *)&D_0054A8D0.dialog);
        if (D_0054A8D0.frame >= 0x3D) {
            if (temp_v1_2 != 0) {
                if (M2C_FIELD(temp_v1_2, s32 *, 0) == 0) {
                    func_001BF5E0(0x6B);
                } else {
                    func_001BF5E0(0x97);
                }
                if (func_00249F10((void *)&D_0054A8D0.box) != 0) {
                    func_00238590((void *)&D_0054A8D0.box);
                }
                func_00218ED0((void *)&D_0054A8D0.dialog);
                break;
            }
        }
        break;
    case 0x6B:
        c_30 = func_00218DB8(vec_words(0x1FE, 0, 0, 0));
        D_0054A8D0.dialog = c_30;
        func_001BF5E0(0x6D);
        break;
    case 0x6D:
        temp_s1 = func_00218E88((void *)&D_0054A8D0.dialog);
        if (D_0054A8D0.frame >= 0x3D) {
            temp_s0_2 = (void *)&D_0054A8D0.dialog + 0x10;
            if (func_00249F10(temp_s0_2) != 0) {
                func_00238590(temp_s0_2);
            }
            if (temp_s1 != 0) {
                if (M2C_FIELD(temp_s1, s32 *, 0) == 1) {
                    func_001BF5E0(0xB5);
                } else {
                    func_001BF5E0(0x6F);
                }
                func_00218ED0((void *)&D_0054A8D0.dialog);
                temp_s0_3 = (void *)&D_0054A8D0.dialog + 0x10;
                if (func_00249F10(temp_s0_3) != 0) {
                    func_00238590(temp_s0_3);
                }
            }
        }
        break;
    case 0x6F:
        temp_s0_4 = (void *)&D_0054A8D0;
        temp_v1_3 = M2C_FIELD(temp_s0_4, s32 *, 0x4C);
        if (temp_v1_3 == 1) {
            c_40 = func_00238348(D_00501360, D_00501010, D_00501020);
            M2C_FIELD(temp_s0_4, Pair64 *, 0x70) = c_40;
            func_00238A90((s32) (temp_s0_4 + 0x70), D_00501370);
        } else if (temp_v1_3 == 0x3C) {
            temp_s0_5 = temp_s0_4 + 0x70;
            if (func_00249F10(temp_s0_5) != 0) {
                func_00238590(temp_s0_5);
            }
            if (D_003E1830[0] != 0) {
                func_001BF5E0(0xAB);
                break;
            }
            func_001BF5E0(0xB5);
        }
        break;
    case 0x97:
        temp_s0_6 = (void *)&D_0054A8D0;
        M2C_FIELD(temp_s0_6, s32 *, 0x50) = 0;
        c_40 = func_00238348(D_00501380, D_00501010, D_00501020);
        M2C_FIELD(temp_s0_6, Pair64 *, 0x70) = c_40;
        func_00238A90((s32) (temp_s0_6 + 0x70), D_00501390);
        func_001BF5E0(0x98);
        break;
    case 0xA1:
        temp_s0_7 = (void *)&D_0054A8D0;
        M2C_FIELD(temp_s0_7, s32 *, 0x50) = 0;
        c_50 = func_00238348(D_005013A0, D_00501010, D_00501020);
        M2C_FIELD(temp_s0_7, Pair64 *, 0x70) = c_50;
        func_00238A90((s32) (temp_s0_7 + 0x70), D_005013B0);
        func_001BF5E0(0xA2);
        break;
    case 0x98:
    case 0xA2:
        temp_a0 = (void *)&D_0054A8D0;
        temp_s0_8 = temp_a0 + 0x70;
        if ((M2C_FIELD(temp_a0, s32 *, 0x4C) == 0xB4) || (func_002385D0(temp_s0_8) != 0)) {
            if (func_00249F10(temp_s0_8) != 0) {
                func_00238590(temp_s0_8);
            }
            func_001BE2B8(2);
        }
        break;
    case 0xAB:
        D_0054A8D0.flag = 1;
        func_001BF5E0(0xCB);
        break;
    case 0xB5:
        D_0054A8D0.flag = 0;
        func_001BF5E0(0xCB);
        break;
    case 0xCB:
        D_0054A8D0.end = 1;
        func_001BE2B8(7);
        break;
    }
}
