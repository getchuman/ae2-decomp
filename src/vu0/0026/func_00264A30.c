#include "common.h"

s32 func_00192D80(s128, s128);
s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_0051CA00[];
extern s128 D_0051CA10[];
extern s128 D_0051CA20[];
extern s128 D_0051CA30[];

#include "m2c_macros.h"
#include "handle.h"

void func_0019C480(s128);
void func_00221A20(s32, s32);
void func_0024A138(s32);
void func_002648D0(s32);
s128 func_0026FCD8(s32, s128);
s32 func_0022CFB0(void);
s128 func_0026FD40(s32, s128);
Handle func_00228A40(s128);
void func_00228798(s32, s128);
void func_002285E8(s32, f32);
void func_00228670(s32, f32);
void func_0022CFA0(s32);
void func_00263EE8(s32);
void func_00264520(s32, s32);
void func_001C7720(s128);
extern M2C_UNK D_0051CA40[];
extern M2C_UNK D_0051CA50[];
extern M2C_UNK D_0051CA60[];
extern M2C_UNK D_0051CA70[];
extern M2C_UNK D_0051CA80[];
extern M2C_UNK D_0051CA90[];
M2C_UNK func_001C77E8();
M2C_UNK func_00228B40(void *);
M2C_UNK func_00238590(void *);
s32 func_00249F10();
M2C_UNK func_00263EF8(s32);
M2C_UNK func_00264560();
M2C_UNK func_00264E80(s32);

#include "mmi.h"
#include "vu0.h"

typedef union { s128 v; s32 w[4]; f32 f[4]; } VU;
s32 func_00249FA0(s32, s32, s32, s32);
Handle WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 func_0024B140(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
s32 func_00224DB0(s128);
extern s32 D_004CB700[];
extern s32 D_0051CAB0[];
extern s32 D_0051CB90[];
void func_002655C8(s32);
void func_00264AA8(s32);
void func_00266498(void);

void func_00264A30(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0019F030(func_00192D80(D_0051CA00[0], D_0051CA10[0]));
    func_0019F300(temp_v0, D_0051CA20[0], D_0051CA30[0]);
    func_0019F340();
    func_0019F408();
    func_0019F088(temp_v0);
}

void func_00264AF0(s32 arg0) {
    s32 i, j, k;

    func_0019C480(M2C_FIELD((void *)D_0051CA40, s128 *, 0));
    func_0019C480(M2C_FIELD((void *)D_0051CA50, s128 *, 0));
    func_00221A20(arg0, 0x35D0);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x358C) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    for (i = 0; i < 64; i++) {
        func_0024A138((s32) (arg0 + 0x50) + i * 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x480) = 0;
    for (k = 0; k < 3; k++) {
        for (j = 0; j < 256; j++) {
            func_0024A138((s32) (arg0 + 0x490 + k * 0x1000 + j * 0x10));
        }
    }
    func_0024A138((s32) (arg0 + 0x3490));
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    func_002648D0(arg0);
    func_0026FCD8(func_0022CFB0(), M2C_FIELD(arg0, s128 *, 0x34F0));
    func_0026FD40(func_0022CFB0(), M2C_FIELD(arg0, s128 *, 0x3500));
    {
        Handle h_ = func_00228A40(M2C_FIELD(arg0, s128 *, 0x34E0));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x460) = a_;
        M2C_FIELD(arg0, s64 *, 0x468) = b_;
    }
    func_00228798((s32) (arg0 + 0x460), M2C_FIELD((void *)D_0051CA60, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x460), 0.0f);
    func_00228670((s32) (arg0 + 0x460), 0.0f);
    {
        Handle h_ = func_00228A40(M2C_FIELD(arg0, s128 *, 0x34D0));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x450) = a_;
        M2C_FIELD(arg0, s64 *, 0x458) = b_;
    }
    func_00228798((s32) (arg0 + 0x450), M2C_FIELD((void *)D_0051CA70, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x450), 0.0f);
    func_00228670((s32) (arg0 + 0x450), 0.0f);
    {
        Handle h_ = func_00228A40(M2C_FIELD(arg0, s128 *, 0x3500));
        s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
        M2C_FIELD(arg0, s64 *, 0x470) = a_;
        M2C_FIELD(arg0, s64 *, 0x478) = b_;
    }
    func_00228798((s32) (arg0 + 0x470), M2C_FIELD((void *)D_0051CA80, s128 *, 0));
    func_002285E8((s32) (arg0 + 0x470), 0.0f);
    func_00228670((s32) (arg0 + 0x470), 0.0f);
    func_0022CFA0(0);
    func_00263EE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x3560) = 0x14D;
    func_0024A138((s32) (arg0 + 0x3570));
    M2C_FIELD(arg0, s32 *, 0x3580) = 0x29A;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    func_00264520((s32) (arg0 + 0x35A0), arg0);
    func_001C7720(M2C_FIELD((void *)D_0051CA90, s128 *, 0));
}

void func_00264D48(s32 arg0) {
    s32 temp_s1;

    func_0022CFA0(1);
    temp_s1 = arg0 + 0x3570;
    func_00264E80(arg0);
    func_00263EF8(arg0);
    func_00228B40(arg0 + 0x460);
    func_00228B40(arg0 + 0x450);
    func_00228B40(arg0 + 0x470);
    func_00264560(arg0 + 0x35A0);
    func_001C77E8();
    if (func_00249F10(temp_s1) == 1) {
        func_00238590(temp_s1);
    }
}

s32 WinProcStaffRoll(Handle a, s128 arg1, s32 arg2, s128 arg3) {

    switch (func_0024B140((s32) &a, (s32) D_004CB700, arg1, arg2, 4)) {
    case 2: {
        Handle h;
        h = WinAllocLocalMem((s32) &a, 0x35D0);
        func_00264AF0(func_00249FA0((s32) &h, (s32) D_0051CAB0, 0x4C2, (s32) D_0051CB90));
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        switch (M2C_FIELD(n, u16 *, 0x22)) {
        case 0:
            func_002655C8(n);
            break;
        case 1:
            M2C_FIELD(n, s32 *, 0x24)++;
            if (M2C_FIELD(n, s32 *, 0x24) == 5) {
                func_00264AA8(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 6) {
                func_00264D48(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 0x14) {
                func_00264A30(n);
            }
            if (M2C_FIELD(n, s32 *, 0x24) == 0x1E) {
                func_00264AF0(n);
                return 0;
            }
            break;
        }
        break;
    }
    case 3: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        func_00264D48(n);
        func_00264AF0(n);
        return 0;
    }
    case 1: {
        s32 n;
        func_00264D48(WinGetLocalMem((s32) &a));
        n = func_00224DB0(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        M2C_FIELD(n, s32 *, 8) = 0xFFFA;
        M2C_FIELD(n, s32 *, 4) = 3;
        func_00266498();
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
