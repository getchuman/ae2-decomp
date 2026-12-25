#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
void func_00137AE0(s32, s32);
void func_00137B38(s32, s32);
void func_00137CD0(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
s32 func_00137DE8(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
s32 func_00138F50(s32);
void func_0013CD50(s32, s128, s128, f32, f32, f32, f32);
s32 func_0013CE50(s32);
s32 func_0013D1E0(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
s32 func_0013DF20(s32, s128, s32);
s128 func_0013E678(s32);
void func_0013E6E8(s32, s128);
void func_0013E940(s32);
s32 func_0013E948(s32, s128, s32);
s32 func_0013EBB8(s32);
void func_0013EC78(s32);
void func_0016FC50(s32, s32, s32, s32, s32);
s128 func_0016FCA8(s32, s32);
s128 func_0016FCD8(s32);
s32 func_00170660(s32);
void func_00170B10(s32, s32);
void func_0017CA68(s32, s32);
s128 func_0017D058(s128);
s128 func_001B79C0(s32);
void func_001C8260(s128, s32);
void func_00272058(s32, f32, f32, f32);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002C3218(void);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
void func_0013E920(s32);
void func_0013D658(s32, s128, s128);
void func_0013EBE8(s32, s128, s128, f32);
extern s128 D_004F50A0[];
extern s128 D_004F50B0[];
extern s128 D_004F50C0[];
extern s128 D_004F50D0[];
extern s128 D_004F50E0[];
extern s128 D_004F50F0[];
extern s128 D_004F5100[];
extern s128 D_004F5110[];
extern s128 D_004F5120[];
extern s128 D_004F5130[];
extern s128 D_004F5140[];
extern s128 D_004F5150[];
extern s128 D_004F5160[];
extern s128 D_004F5170[];
extern s128 D_004F5180[];

void func_0016EA90(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s32 ball = arg1 + 0x610;
    s128 at = func_0016FCD8(arg1);

    if (func_0013D1E0(who) != 0 && M2C_FIELD(arg1, s32 *, 0x1478) != 0) {
        func_0017CA68(arg1 + 4, 3);
        M2C_FIELD(arg1, s32 *, 0x1494) = 0;
        M2C_FIELD(arg1, s32 *, 0x14A8) = 1;
        return;
    }
    if (func_002C3218() == 0x28 && M2C_FIELD(arg1, s32 *, 0x1494) == 0) {
        func_00137B38(who, M2C_FIELD(arg1, s32 *, 0x51C));
    }
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x3C0), 1, 0xA);
        func_0016FC50(arg1, 0, 0x10, 1, 0xA);
        func_0016FC50(arg1, 1, 0x10, 1, 0xA);
        M2C_FIELD(arg1, s32 *, 0x14B8) = 1;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0x32) != 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        func_0013D420(who, D_004F50A0[0], D_004F50B0[0], D_004F50C0[0]);
        func_0013D658(who, D_004F50D0[0], at);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x574));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 3:
        if (func_00137E30(who, 0x64) != 0) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x4C0));
        }
        func_0013D658(who, D_004F50E0[0], at);
        if (func_00137E30(who, 0x147) != 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 4:
        func_0013E920(ball);
        func_0013E6E8(ball, at);
        {
        s128 *name = D_004F50F0;
        at = 0;
        at = vec_with_z(at, 140.0f);
        func_0013EBE8(ball, *name, (s128) 0, 1.0f);
        }
        func_0013EB08(ball, at, M2C_FIELD(arg1, f32 *, 0x68), M2C_FIELD(arg1, f32 *, 0x6C), 0.0f, 0, 0, 1);
        func_0013D548(who, D_004F5100[0]);
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x4D4));
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x578));
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 5:
        func_0013E948(ball, (s128) 0, 0);
        if (func_0013EBB8(ball) == 0) {
            func_0013EC78(ball);
            func_0013E940(ball);
            func_0013CD50(who, D_004F5110[0], func_0013E678(ball), M2C_FIELD(arg1, f32 *, 0x74), 20.0f, M2C_FIELD(arg1, f32 *, 0x70), M2C_FIELD(arg1, f32 *, 0x78));
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x57C));
            func_001C8260(D_004F5120[0], 0);
            func_00272058(0x1E, 1.0f, 14.0f, 0.0f);
            func_0013DF20(arg1 + 0x16D4, func_0013E678(ball), 0);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 6:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x3F0), 1, 0xA);
        func_0016FC50(arg1, 0, 0x11, 1, 0xA);
        func_0016FC50(arg1, 1, 0x11, 1, 0xA);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x580));
        M2C_FIELD(arg1, s32 *, 0x1494) = 1;
        M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(func_00138F50(who) * 4 + arg1, s32 *, 0x1480);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 7:
        func_00170B10(arg1, -1);
        if (func_00137E30(who, 0x8A) != 0) {
            func_002812C0(D_004F5130[0], func_001383B8(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x588));
        }
        if (func_00137E30(who, 0x96) != 0) {
            M2C_FIELD(arg1, s32 *, 0x14A8) = 0;
        }
        if (func_00137E30(who, 0xB7) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x58C));
            func_00281290(D_004F5140[0], func_0017D058(func_0016FCA8(arg1, 0)));
        }
        if (func_00137E30(who, 0xC8) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x58C));
            func_00281290(D_004F5150[0], func_0017D058(func_0016FCA8(arg1, 1)));
        }
        if (func_00137DE8(who) == 0) {
            func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x400), -1);
            func_0016FC50(arg1, 0, 0x12, -1, 0);
            func_0016FC50(arg1, 1, 0x12, -1, 0);
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 8:
        func_00137CF8(who, M2C_FIELD(arg1, s128 *, 0x430), 1, 0xA);
        func_0016FC50(arg1, 0, 0x13, 1, 0xA);
        func_0016FC50(arg1, 1, 0x13, 1, 0xA);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x580));
        M2C_FIELD(arg1, s32 *, 0x1494) = 0;
        M2C_FIELD(arg1, s32 *, 0x14A8) = 1;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 9:
        func_00170B10(arg1, 1);
        if (func_00137E30(who, 0xEB) != 0) {
            func_002812C0(D_004F5160[0], func_001383B8(who), vec_with_y((s128) 0, 1.0f), 1.0f);
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x590));
        }
        if (func_00137E30(who, 0x87) != 0) {
            func_001B79C0(M2C_FIELD(arg1, s32 *, 0x58C));
            func_00281290(D_004F5170[0], func_0017D058(func_0016FCA8(arg1, 0)));
            func_00281290(D_004F5180[0], func_0017D058(func_0016FCA8(arg1, 1)));
        }
        if (func_00137DE8(who) == 0) {
            func_0016FC50(arg1, 0, 2, -1, 0xA);
            func_0016FC50(arg1, 1, 2, -1, 0xA);
            func_00170660(arg1);
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
    if (M2C_FIELD(arg1, s32 *, 8) >= 6 && func_0013CE50(who) == 0) {
        M2C_FIELD(arg1, s32 *, 0x14B8) = 0;
    }
}
