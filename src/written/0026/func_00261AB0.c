#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0018C860(s32, s32, s128);
void func_001B7B80(void);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
s32 func_001C9FC0(void);
void func_0020C920(s32, s128);
void func_0020D950(s32);
void func_00221EA0(void);
void func_00221EF8(void);
s32 func_00223810(s32);
void func_00223840(s32, s32);
s32 func_00224DB0(s128);
Pair64 func_00238348(s128, s128, s128);
void func_00238590(s32);
s32 func_002385D0(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
void func_00254B00(void);
void func_00257668(void);
void func_0025E5C8(void);
void func_0025E5D8(void);
s32 func_0025E5E8(void);
s32 func_0025E5F8(void);
void func_0025E620(s32);
void func_0025E670(s32);
void func_0025E680(void);
void func_0025E690(void);
void func_0025E950(s32, s32);
void func_0025E960(s32, s32);
void func_00260470(s32, s32, s32);
void func_00262A90(s32);
void func_00263660(s32, s32);
s32 func_002636B8(s32);
s32 func_00393F20(s32, s32, s32, ...);

extern M2C_UNK D_003EE4F0[];
extern M2C_UNK D_0048DD8C[];
extern M2C_UNK D_0048DDF0[];
extern M2C_UNK D_0048DE00[];
extern M2C_UNK D_0048DE10[];
extern M2C_UNK D_0051C140[];
extern M2C_UNK D_0051C150[];

void func_00261AB0(void *arg0) {
    VecUnion v_0;
    Pair64 c_10;
    s128 temp_a2;
    s128 temp_a2_2;
    s32 temp_v0;
    void *temp_s0;
    void *temp_s0_2;

    /* Matching device: reserve s0 across three tests so the epilogue
       reloads it only in taken branch-likely slots. No game logic reads
       the reserved value. The other barriers keep a0 available and
       separate the calls that have different delay slots. */
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_v0) {
    case 0x64:
        temp_a2 = (s128) 0;
        func_001C9D38(7, 0x1E, vec_with_word_x(temp_a2, 1));
        func_0025E620(0x60);
        func_00260470((s32) arg0, 4, 6);
        M2C_FIELD(arg0, s32 *, 0x448) = 1;
        M2C_FIELD(arg0, s32 *, 0x44C) = 0;
        func_0025E950((s32) arg0, 0x67);
    default:
        break;
    case 0x67:
        if (func_001C9FC0() != 0) {
            func_00263660((s32) arg0, 0);
            func_0025E950((s32) arg0, 0x68);
        }
        break;
    case 0x68:
        if (func_002636B8((s32) arg0) != 0) {
            func_0025E950((s32) arg0, 0x69);
        }
        break;
    case 0x69:
        M2C_FIELD(arg0, s32 *, 0x420) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xF) {
            func_00262A90((s32) arg0);
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_FIELD(arg0, s32 *, 0x420));
            func_0020C920(0x80, (s128) 0);
            func_0025E680();
            func_00223840(0, 1);
            func_0025E950((s32) arg0, 0x6B);
        }
        break;
    case 0x6B:
        func_00257668();
        {
            register s32 keep __asm__("$16");
            __asm__ volatile("" : "=r"(keep));
            if (M2C_FIELD(arg0, s32 *, 0xC) == 5) {
                func_001C9F70();
            }
            if (M2C_FIELD(arg0, s32 *, 0xC) == 0x3C) {
                __asm__ volatile("" : : "r"(keep));
                __asm__ volatile("");
                func_0025E950((s32) arg0, 0x6D);
            }
        }
        break;
    case 0x6D:
        func_00257668();
        func_0018C860(0x17, 0, (s128) 0);
        func_0018C860(0x1D, 0, M2C_FIELD((void *)D_0048DDF0, s128 *, 0));
        func_0025E950((s32) arg0, 0x6F);
        break;
    case 0x6F:
        func_00257668();
        {
            register s32 keep __asm__("$16");
            __asm__ volatile("" : "=r"(keep));
            if (func_0025E5F8() == *(s32 *) ((void *)D_0048DD8C + (M2C_FIELD(arg0, s32 *, 0x448) * 4))) {
                __asm__ volatile("" : : "r"(keep));

                goto restart;
            }
        }
        break;
    case 0x74:
        func_00257668();
        if (M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) {
            func_0025E950((s32) arg0, 0x77);
            break;
        } else {
            __asm__ volatile("" : : : "$4");
            func_0025E5C8();
            v_0.v = (s128) 0;
            func_00393F20((s32) &v_0, 0x10, (s32) (void *)D_0051C140, M2C_FIELD(arg0, s32 *, 0x448));
            c_10 = func_00238348(v_0.v, M2C_FIELD((void *)D_0048DE00, s128 *, 0), M2C_FIELD((void *)D_0048DE10, s128 *, 0));
            M2C_FIELD(arg0, Pair64 *, 0x50) = c_10;
            func_00238A90((s32) (arg0 + 0x50), M2C_FIELD((void *)D_0051C150, s128 *, 0));
            M2C_FIELD(arg0, s32 *, 0x448) = (s32) (M2C_FIELD(arg0, s32 *, 0x448) + 1);
            func_0025E950((s32) arg0, 0x75);
            break;
        }
    case 0x75:
        func_00257668();
        if (M2C_FIELD(func_00223810(0), s32 *, 0x60) != 1) {
            __asm__ volatile("");
            temp_s0 = arg0 + 0x50;
            if (func_002385D0((s32) temp_s0) != 0) {
                func_00238590((s32) temp_s0);
                func_0025E5D8();
                func_0025E950((s32) arg0, 0x76);
                M2C_FIELD(arg0, s32 *, 0x44C) = 1;
            }
        } else {
            func_0025E950((s32) arg0, 0x77);
            break;
        }
        break;
    case 0x76:
        func_00257668();
        if (M2C_FIELD(func_00223810(0), s32 *, 0x60) != 1) {
            __asm__ volatile("" : : : "$4");
            if (func_0025E5F8() == *(s32 *) ((void *)D_0048DD8C + (M2C_FIELD(arg0, s32 *, 0x448) * 4))) {
            restart:
                func_0025E950((s32) arg0, 0x74);
                break;
            }
            {
                register s32 keep __asm__("$16");
                __asm__ volatile("" : "=r"(keep));
                if (func_0025E5F8() == 0xB54) {
                    __asm__ volatile("" : : "r"(keep));
                    __asm__ volatile("");
                    func_0025E950((s32) arg0, 0x77);
                    break;
                }
            }
        } else {
            func_0025E950((s32) arg0, 0x77);
            break;
        }
        break;
    case 0x77:
        temp_s0_2 = arg0 + 0x50;
        func_00257668();
        temp_a2_2 = (s128) 0;
        func_001C9D38(7, 0x1E, vec_with_word_x(temp_a2_2, 1));
        func_00254B00();
        func_0018C860(0x18, 0, (s128) 0);
        if (func_00249F10((s32) temp_s0_2) != 0) {
            func_00238590((s32) temp_s0_2);
        }
        func_00223840(0, 0);
        func_0025E950((s32) arg0, 0x78);
        break;
    case 0x78:
        func_00257668();
        if (func_0025E5E8() != 0) {
            func_0025E950((s32) arg0, 0x79);
        }
        break;
    case 0x79:
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_001C9FC0() != 0) {
            M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
            func_0025E950((s32) arg0, 0x7A);
        }
        break;
    case 0x7A:
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0xA) {
            func_00221EA0();
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) == 0x14) {
            func_001B7B80();
            func_00221EF8();
            func_00263660((s32) arg0, 0);
            func_0025E950((s32) arg0, 0x7B);
        }
        break;
    case 0x7B:
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8((s32) arg0) != 0) {
            func_001C9F70();
            func_0025E950((s32) arg0, 0x7C);
        }
        break;
    case 0x7C:
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E950((s32) arg0, 0xCB);
        break;
    case 0xCB:
        M2C_FIELD(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E690();
        func_0025E960((s32) arg0, 0x9999);
        break;
    }
}
