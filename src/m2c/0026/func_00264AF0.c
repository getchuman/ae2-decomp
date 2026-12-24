#include "common.h"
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
