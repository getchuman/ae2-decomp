#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
M2C_UNK func_001DB8D0();
void func_00136ED8(s32, s32, s128, s128);
void func_00137820(s32);
void func_00137938(s32);
void func_001379E8(s32, f32);
void func_00137AE0(s32, s32);
void func_00137C10(s32);
void func_00137CD0(s32, s128, s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_00137D80(s32);
s32 func_00137E30(s32, s32);
s128 func_001383B8(s32);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
s32 func_00138ED8(s32, s32);
void func_00138F70(s32);
void func_00139798(s32);
void func_0013B4C0(s32, s32);
void func_0013B4E0(s32, s128);
void func_0013B4F8(s32, s128, f32);
void func_0013B578(s32, f32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D5E8(s32);
void func_0013D6B8(s32, s128, f32);
s32 func_0017E9F8(s128);
void func_0017F720(void);
void func_0017FE78(s128);
void func_00192E70(s32);
void func_00198118(void);
void func_00198140(void);
s32 func_001C5530(s32, s32, s128);
void func_001C9D38(s32, s32, s128);
void func_001C9F70(void);
s128 func_001DA888(s32);
s32 func_001DB958(s128);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
void func_00270190(s32);
void func_002C3A20(s32);
s128 func_0017C778(void);
void func_0013B438(s32);
extern s128 D_004F3A60[];
extern s128 D_004F3A70[];
extern s128 D_004F3A80[];
extern s128 D_004F3A90[];
extern s128 D_004F3AA0[];
extern s128 D_004F3AB0[];
extern s128 D_004F3AC0[];
extern s128 D_004F3AD0[];
extern s128 D_004F3AE0[];
extern s128 D_004F3AF0[];
#include "script_stack.h"

void func_00166058(s32 arg0, s32 arg1) {
    s32 who = M2C_FIELD(arg1, s32 *, 0);

    M2C_FIELD(arg1, s128 *, 0xB90) = (s128) 0;
    switch (M2C_FIELD(arg1, u32 *, 8)) {
    case 0:
        func_00137D50(who, M2C_FIELD(arg1, s128 *, 0x2B0), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x364));
        M2C_FIELD(arg1, s32 *, 0xB38) = 0;
        func_00137938(who);
        M2C_FIELD(arg1, f32 *, 0x3E0) = 40.0f;
        func_002C3A20(1);
        func_0017F720();
        func_0017FE78(D_004F3A60[0]);
        func_0013D420(who, D_004F3A70[0], D_004F3A80[0], D_004F3A90[0]);
        func_00192E70(0x64);
        func_00137C10(who);
        func_00198118();
        func_001DB8D0(func_001DB958(D_004F3AA0[0]));
        func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3A4));
        M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (func_00137E30(who, 0x44) != 0) {
            func_00137D80(who);
        }
        func_0013D6B8(who, D_004F3AB0[0], M2C_FIELD(arg1, f32 *, 0x3E0));
        func_001379E8(who, M2C_FIELD(arg1, f32 *, 0x3E0));
        if (--M2C_FIELD(arg1, s32 *, 0xC) == 1) {
            func_001C9D38(2, 0x64, vec_with_word_x((s128) 0, 1));
        }
        M2C_FIELD(arg1, f32 *, 0x3E0) -= 0.2f;
        func_001384F8(who, vec_set(M2C_FIELD(arg1, f32 *, 0x3E0), M2C_FIELD(arg1, f32 *, 0x3E0), M2C_FIELD(arg1, f32 *, 0x3E0), 0.0f));
        if (M2C_FIELD(arg1, f32 *, 0x3E0) <= 0.35f) {
            M2C_FIELD(arg1, f32 *, 0x3E0) = 0.35f;
            M2C_FIELD(arg1, s32 *, 0xC) = 0x78;
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0x50) {
            func_0017FE78(D_004F3AC0[0]);
        }
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            func_001C9F70();
            func_001C9D38(3, 0x64, (s128) 0);
            func_0013B4C0(who, 2);
            func_0013B4E0(who, func_001DA888(func_0017E9F8(D_004F3AD0[0])));
            func_0013B4F8(who, vec_with_z((s128) 0, 1.0f), 50.0f);
            func_0013B578(who, 10.0f);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        func_0013D5E8(who);
        func_00136ED8(who, arg0, D_004F3AE0[0], M2C_FIELD(arg1, s128 *, 0x2E0));
        func_001384F8(who, vec_set(M2C_FIELD(arg1, f32 *, 0x3E0), M2C_FIELD(arg1, f32 *, 0x3E0), M2C_FIELD(arg1, f32 *, 0x3E0), 0.0f));
        func_00138AE8(who, 1.9999999f);
        func_00137820(who);
        func_00138ED8(who, 0x64);
        func_00137CD0(who, M2C_FIELD(arg1, s128 *, 0x2E0), -1);
        func_00139798(who);
        func_00138F70(who);
        func_0026FCD8(-2, func_0017C778());
        func_0026FD40(-2, func_001383B8(who));
        func_00270190(-2);
        func_0013B438(who);
        func_001C5530(2, arg0, D_004F3AF0[0]);
        func_00198140();
        M2C_FIELD(arg1, s32 *, 0xC) = 0x64;
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0) {
            func_002C3A20(0);
            func_00192E70(0);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 5:
        if (D_003B20A0.unk44 % 180 == 0 && random_below(0x64) < 0x14) {
            func_00137AE0(who, M2C_FIELD(arg1, s32 *, 0x3B4));
        }
        break;
    }
}
