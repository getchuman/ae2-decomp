#include "common.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
s32 func_002A4E98();
s32 func_001BCD90(void);
s32 func_001B83F8(s32);
s32 func_0019D840(s128);
void func_00137CD0(s32, s128, s32);
void func_0013D420(s32, s128, s128, s128);
void func_00158C10(s32);
s128 func_001B79C0(s32);
void func_00198118(void);
void func_002C3A20(s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_00137D80(s32);
void func_00198140(void);
s32 func_00137E30(s32, s32);
void func_00137AE0(s32, s32);
s32 func_00137DE8(s32);
void func_0013B3F8(s32);
void func_0017CA68(s32, s32);
extern s128 D_003E0664;
extern s128 D_004F05D0;
extern s128 D_004F05E0;
extern s128 D_004F05F0;
extern s128 D_004F0600;
extern s128 D_004F0610;
extern s128 D_004F0620;
extern s128 D_004F0630;
extern s128 D_004F0640;
extern s128 D_004F0650;
extern s128 D_004F0660;
extern s128 D_004F0670;
extern s128 D_004F0680;
extern s128 D_004F0690;
extern s128 D_003E01C4;

void func_00153DA0(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, s32 *, 0);
    s32 *m = (s32 *) func_001DA910(M2C_FIELD(arg1, s32 *, 0x438), 0);
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (func_002A4E98() != 0) M2C_FIELD(arg1, s32 *, 8)++;
        return;
    case 1:
        if (func_001BCD90() != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 2;
            func_001B83F8(1);
        } else if (*(s32 *) &D_003E0664 >= 3) {
            M2C_FIELD(arg1, s32 *, 8) = 3;
            func_001B83F8(1);
        } else {
            if (func_0019D840(D_004F05D0) == 0) func_001B83F8(1);
            M2C_FIELD(arg1, s32 *, 8) = 2;
        }
        break;
    case 2:
        func_00137CD0(o, M2C_FIELD(arg1, s128 *, 0x370), 1);
        func_0013D420(o, D_004F05E0, D_004F05F0, D_004F0600);
        func_0013D420(*m, D_004F0610, D_004F0620, D_004F0630);
        func_00158C10((s32) m);
        func_001B79C0(M2C_FIELD(arg1, s32 *, 0x428));
        M2C_FIELD(arg1, s32 *, 0xC) = 1;
        M2C_FIELD(arg1, s32 *, 8) = 5;
        break;
    case 3:
        func_00198118();
        func_002C3A20(1);
        func_00137D50(o, M2C_FIELD(arg1, s128 *, 0xA0), 1, 10, M2C_FIELD(arg1, f32 *, 0x98));
        func_00137D50(*m, M2C_FIELD(arg1, s128 *, 0xA0), 1, 10, M2C_FIELD(arg1, f32 *, 0x98));
        func_0013D420(o, D_004F0640, D_004F0650, D_004F0660);
        func_0013D420(*m, D_004F0670, D_004F0680, D_004F0690);
        func_0013B4C0(o, 3);
        func_0013B560(o, 100.0f);
        func_0013B578(o, 50.0f);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (*(s32 *) &D_003E01C4 & 8) {
            func_00137D80(o);
            func_00198140();
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, s32 *, 8) = 5;
        } else {
            if (func_00137E30(o, 10) != 0) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x38C));
            if (func_00137E30(o, 0x69) != 0) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x38C));
            if (func_00137E30(o, 0xDC) != 0) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x390));
            if (func_00137E30(o, 0x118) != 0) func_00137AE0(o, M2C_FIELD(arg1, s32 *, 0x390));
            if (func_00137DE8(o) == 0) {
                func_00198140();
                M2C_FIELD(arg1, s32 *, 0xC) = 0x50;
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 5:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0 && func_00137DE8(o) == 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                func_002C3A20(0);
                func_0013B3F8(o);
                func_0013B4C0(o, 4);
                func_00158C10((s32) m);
                func_0017CA68(arg1 + 4, 1);
            }
        }
        break;
    }
}
