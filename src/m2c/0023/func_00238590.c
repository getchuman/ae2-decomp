#include "common.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_002384C0(s32, s32);
s32 func_00249F10();
typedef union { Pair64 p; s128 q; } PairQ;
extern PairQ D_005C26E0;
extern s128 D_005192D0[];
extern s128 D_005192E0[];
extern s128 D_005192F0[];
extern s128 D_0048C1E0[];
extern s128 D_0048C1F0[];
extern s128 D_0048C200[];
extern s128 D_0048C210[];
extern s128 D_0048C220[];
extern s128 D_0048C230[];
s32 func_0024A170(s128);
Pair64 func_00238348(s128, s128, s128);
s32 WinSetPriority(Pair64 *, s32);
void func_00238890(Pair64 *, s32, s128);
extern s32 D_00535534;
extern s32 D_00535538;

void func_00238590(void *arg0) {
    u8 sp[0x10];
    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    func_002384C0((s32) sp, 0);
}

void func_00239210(void) {
    switch (D_00535534) {
    case 0: {
        Pair64 h;
        if (func_0024A170(D_005C26E0.q) == 0) {
            func_00238590(&D_005C26E0.p);
        }
        h = func_00238348(D_005192D0[0], D_0048C1E0[0], D_0048C1F0[0]);
        D_005C26E0.p = h;
        WinSetPriority(&h, D_00535538);
        D_00535534 = 1;
        D_00535538 -= 5;
        break;
    }
    case 1: {
        Pair64 h;
        func_00238590(&D_005C26E0.p);
        h = func_00238348(D_005192E0[0], D_0048C200[0], D_0048C210[0]);
        D_005C26E0.p = h;
        WinSetPriority(&h, D_00535538);
        func_00238890(&h, 5, 0);
        D_00535538 -= 5;
        D_00535534 = 2;
        break;
    }
    case 2: {
        Pair64 h;
        func_00238590(&D_005C26E0.p);
        h = func_00238348(D_005192F0[0], D_0048C220[0], D_0048C230[0]);
        D_005C26E0.p = h;
        WinSetPriority(&h, D_00535538);
        func_00238890(&h, 8, 0);
        D_00535534 = 0;
        break;
    }
    }
}
