#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_001BE2B8(s32);

Pair64 func_00218DB8(s128);
s32 func_00218E88(s32);
void func_00218ED0(s32);
Pair64 func_00238348(s128, s128, s128);
s128 func_00238590(s32);
s32 func_002385D0(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);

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
    u8 p28[0x20];
    s32 state, frame, flag;
    u8 p54[0xC];
    Pair64 dialog, box;
} MenuState;
extern MenuState D_0054A8D0;

void func_001BF5E0(s32 state) {
    D_0054A8D0.state = state;
    D_0054A8D0.frame = 0;
}

void func_001C14B0(void) {
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    Pair64 c_30;
    Pair64 c_40;
    Pair64 c_50;
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;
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
        temp_v1 = func_00218E88((s32) (void *)&D_0054A8D0.dialog);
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
                func_00238590((s32) (void *)&D_0054A8D0.box);
            }

            func_00218ED0((s32) (void *)&D_0054A8D0.dialog);
        }
        break;
    case 0x68:
        c_20 = func_00218DB8(vec_words(0x1F5, 0, 0, 0));
        D_0054A8D0.dialog = c_20;
        func_001BF5E0(0x69);
        break;
    case 0x69:
        temp_v1_2 = func_00218E88((s32) (void *)&D_0054A8D0.dialog);
        if (D_0054A8D0.frame >= 0x3D) {
            if (temp_v1_2 != 0) {
                if (M2C_FIELD(temp_v1_2, s32 *, 0) == 0) {
                    func_001BF5E0(0x6B);
                } else {
                    func_001BF5E0(0x97);
                }
                if (func_00249F10((s32) (void *)&D_0054A8D0.box) != 0) {
                    func_00238590((s32) (void *)&D_0054A8D0.box);
                }
                func_00218ED0((s32) (void *)&D_0054A8D0.dialog);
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
        temp_s1 = func_00218E88((s32) (void *)&D_0054A8D0.dialog);
        if (D_0054A8D0.frame >= 0x3D) {
            temp_s0_2 = (void *)&D_0054A8D0.dialog + 0x10;
            if (func_00249F10((s32) temp_s0_2) != 0) {
                func_00238590((s32) temp_s0_2);
            }
            if (temp_s1 != 0) {
                if (M2C_FIELD(temp_s1, s32 *, 0) == 1) {
                    func_001BF5E0(0xB5);
                } else {
                    func_001BF5E0(0x6F);
                }
                func_00218ED0((s32) (void *)&D_0054A8D0.dialog);
                temp_s0_3 = (void *)&D_0054A8D0.dialog + 0x10;
                if (func_00249F10((s32) temp_s0_3) != 0) {
                    func_00238590((s32) temp_s0_3);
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
            if (func_00249F10((s32) temp_s0_5) != 0) {
                func_00238590((s32) temp_s0_5);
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
        if ((M2C_FIELD(temp_a0, s32 *, 0x4C) == 0xB4) || (func_002385D0((s32) temp_s0_8) != 0)) {
            if (func_00249F10((s32) temp_s0_8) != 0) {
                func_00238590((s32) temp_s0_8);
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
