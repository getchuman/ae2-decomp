#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B79C0(s32);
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
void func_00249030(s32, s128);
s32 func_002491A0(s32);
void func_00249950(s32, s32);
void func_002499A8(s32, s128);
void func_0024D718(s32, s32);
void func_00257668(void);
s32 func_0025E5E8(void);
s32 func_0025E610(void);
void func_0025E670(s32);
void func_0025E920(s32);
void func_0025E950(s32, s32);
void func_0025E960(s32, s32);
void func_002611D8(s32, s32);
void func_002615D0(s32);
void func_00261900(s32);
s32 func_00263630(s32);
void func_00263660(s32, s32);
s32 func_002636B8(s32);

extern M2C_UNK D_003E0660[];
extern M2C_UNK D_003EE4F0[];
extern M2C_UNK D_0051C300[];
extern M2C_UNK D_0051C310[];

typedef struct { s64 a, b; } Pair64;
Pair64 func_00248AC0(s128);

void func_002620D8(s32 arg0) {
    s128 temp_a2;
    s32 panel;
    s32 choice;
    s32 state;

    state = M2C_MEMBER(arg0, s32 *, 8);
    switch (state) {
    case 0x64:
        temp_a2 = (s128) 0;
        func_001C9D38(7, 0x1E, vec_with_word_x(temp_a2, 1));
        func_001B79C0(0x12);
        func_0025E950(arg0, 0x67);
        M2C_MEMBER((void *)D_003E0660, u8 *, 0x8E4) = (u8) M2C_MEMBER(arg0, s32 *, 0x438);
        M2C_MEMBER((void *)D_003E0660, u8 *, 0x8E5) = (u8) M2C_MEMBER(arg0, s32 *, 0x43c);
        M2C_MEMBER((void *)D_003E0660, s8 *, 0x8E6) = 0;
    default:
        break;
    case 0x67:
        if (func_001C9FC0() != 0) {
            func_00263660(arg0, func_00263630(arg0));
            func_0025E950(arg0, 0x68);
        }
        break;
    case 0x68:
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x69);
        }
        break;
    case 0x69: {
        /* Matching device: reserve s0 across the test so that the epilogue load
         * stays in a branch-likely delay slot. Neither constraint emits code
         * or uses the contents of the register in the game logic. */
        register s32 keep __asm__("$16");
        __asm__("" : "=r"(keep));
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 0x3C) {
            __asm__ volatile("" : : "r"(keep));
            goto restart;
        }
        break;
    }
    case 0x6B:
        M2C_MEMBER(arg0, s32 *, 0x420) = 1;
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 0xF) {
            func_0020D950((s32) (void *)D_003EE4F0);
            func_0025E670(M2C_MEMBER(arg0, s32 *, 0x420));
            func_0020C920(0x80, (s128) 0);
            func_002611D8(arg0 + 0x390, arg0);
            func_0025E950(arg0, 0x79);
        }
        break;
    case 0x79:
        panel = arg0 + 0x390;
        func_00261900(panel);
        func_00257668();
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 5) {
            func_001C9F70();
        }
        if (func_0025E5E8() != 0) {
            if (func_0025E610() == 0x7FEB) {
                func_0024D718((s32) M2C_MEMBER(arg0, s32 *, 0x438), (s32) M2C_MEMBER(arg0, s32 *, 0x43c));
            }
            func_002615D0(panel);
            M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
            func_0025E950(arg0, 0x7A);
        }
        break;
    case 0x7A:
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 0xFFFF;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 0xA) {
            func_001B8488(1);
            func_00221EA0();
            if (func_0025E610() == 0x7FEB) {
                goto finish;
            } else {
                {
                    Pair64 h_ = func_00248AC0(M2C_MEMBER((void *)D_0051C300, s128 *, 0));
                    s64 a_ = h_.a, b_ = h_.b;
                    M2C_MEMBER(arg0, Pair64 *, 0x10).a = a_;
                    M2C_MEMBER(arg0, Pair64 *, 0x10).b = b_;
                }
                func_00249950((arg0 + 0x10), 1);
                func_00249030((arg0 + 0x10), vec_set(0.14f, 0.53f, 0.77272f, 0.402767f));
                func_002499A8((arg0 + 0x10), M2C_MEMBER((void *)D_0051C310, s128 *, 0));
                func_0025E950(arg0, 0x7B);
            }
        }
        break;
    case 0x7B:
        choice = func_002491A0(arg0 + 0x10);
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (choice == 0) break;
        if (choice == 1) goto restart;
        if (choice == 2) goto finish;
        /* Keep the fallthrough exit separate from the two shared handlers. */
        __asm__ volatile("");
        break;
restart:
        func_0025E950(arg0, 0x6B);
        break;
finish:
        func_0025E950(arg0, 0x7C);
        break;
    case 0x7C:
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (M2C_MEMBER(arg0, s32 *, 0xC) == 0x78) {
            func_001B7B80();
            func_00221EF8();
            func_00263660(arg0, 0);
            func_0025E950(arg0, 0x7D);
        }
        break;
    case 0x7D:
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        if (func_002636B8(arg0) != 0) {
            func_0025E950(arg0, 0x7E);
        }
        break;
    case 0x7E:
        M2C_MEMBER(func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f)), s32 *, 8) = 1;
        func_0025E920(arg0);
        func_0025E960(arg0, 0x999D);
        break;
    }
}
