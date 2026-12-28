#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"

s32 func_001BCD90(void);
s32 func_001B83F8(s32);
s32 func_0019D840(s128);
void func_00198118(void);
void func_002C3A20(s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00139768(s32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_0013B4F0(s32, s128);
void func_00198140(void);
s32 func_00137E30(s32, s32);
void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013B3F8(s32);
void func_0017CA68(s32, s32);
extern s128 D_003E0664;
extern s128 D_004EDD40;
extern s128 D_003E01C4;
extern s128 D_004EDD50;
extern s128 D_004EDD60;
extern s128 D_004EDD70;
extern s128 D_004EDD80;
extern s128 D_004EDD90;
extern s128 D_004EDDA0;

static inline s128 vec_y_only(f32 y) {
    s128 r;
    __asm__("pextlw %0,%1,$0" : "=r"(r) : "r"(y));
    __asm__("pcpyld %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

void func_00140250(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, AnyField *, 0).w;
    switch (M2C_FIELD(arg1, AnyField *, 8).w) {
    case 0:
        if (func_001BCD90() != 0) {
            M2C_FIELD(arg1, AnyField *, 8).w = 4;
            func_001B83F8(1);
        } else if (*(s32 *) &D_003E0664 >= 3) {
            M2C_FIELD(arg1, AnyField *, 8).w++;
            func_001B83F8(1);
        } else {
            if (func_0019D840(D_004EDD40) == 0) func_001B83F8(1);
            M2C_FIELD(arg1, AnyField *, 8).w = 4;
        }
        break;
    case 1:
        func_00198118();
        func_002C3A20(1);
        func_00137CF8(o, M2C_FIELD(arg1, AnyField *, 0x210).v, 1, 10);
        func_00139768(o);
        func_0013B4C0(o, 3);
        func_0013B560(o, 40.0f);
        func_0013B578(o, 10.0f);
        func_0013B4F0(o, vec_y_only(10.0f));
        M2C_FIELD(arg1, AnyField *, 8).w++;
        return;
    case 2:
        if (*(s32 *) &D_003E01C4 & 8) {
            func_00198140();
            M2C_FIELD(arg1, AnyField *, 0xC).w = 0;
            M2C_FIELD(arg1, AnyField *, 8).w = 4;
            break;
        }
        if (func_00137E30(o, 0x1E) != 0) func_00137AE0(o, M2C_FIELD(arg1, AnyField *, 0x2D8).w);
        if (func_00137DE8(o) == 0) {
            func_00137CF8(o, M2C_FIELD(arg1, AnyField *, 0x220).v, 1, 10);
            M2C_FIELD(arg1, AnyField *, 8).w++;
        }
        break;
    case 3:
        if (*(s32 *) &D_003E01C4 & 8) {
            func_00198140();
            M2C_FIELD(arg1, AnyField *, 0xC).w = 0;
            M2C_FIELD(arg1, AnyField *, 8).w = 4;
            break;
        }
        if (func_00137E30(o, 0x28) != 0) func_00137AE0(o, M2C_FIELD(arg1, AnyField *, 0x2FC).w);
        if (func_00137DE8(o) == 0) {
            func_00137CF8(o, M2C_FIELD(arg1, AnyField *, 0x1F0).v, 1, 10);
            func_00198140();
            M2C_FIELD(arg1, AnyField *, 8).w++;
            M2C_FIELD(arg1, AnyField *, 0xC).w = 0x50;
        }
        break;
    case 4:
        if ((M2C_FIELD(arg1, s32 *, 0xC) -= 1) <= 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                func_0013D420(o, D_004EDD50, D_004EDD60, D_004EDD70);
                func_0013D420(o, D_004EDD80, D_004EDD90, D_004EDDA0);
                func_00137AE0(o, M2C_FIELD(arg1, AnyField *, 0x314).w);
                func_002C3A20(0);
            func_0013B3F8(o);
            func_0013B4C0(o, 4);
            func_0013B578(o, M2C_FIELD(arg1, AnyField *, 0x14).f);
            func_0013B560(o, M2C_FIELD(arg1, AnyField *, 0x10).f);
            func_0013B4F0(o, 0);
            func_0017CA68(arg1 + 4, 1);
        }
        }
        break;
    }
}
