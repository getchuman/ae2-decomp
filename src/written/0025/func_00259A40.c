#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *func_00223810(s32);
void func_00259750(s32, s32);
void func_00259760(s32, s32);
void func_0025E620(s32);
void func_0025E6A0(void);
void func_002604C0(s32);

void func_00259A40(s32 arg0) {
    s32 temp_a1;
    s32 temp_a2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 8);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0xC) + 1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_a2;
    switch (temp_a1) {
    case 0x64:
        if (temp_a2 >= 0xB) {
            if (M2C_FIELD(func_00223810(0), s32 *, 0) == 1 || M2C_FIELD(func_00223810(0), s32 *, 0) >= 11) {
                M2C_FIELD(arg0, s32 *, 0xB8) -= M2C_FIELD(arg0, s32 *, 0xB8) > 0;
            } else if (M2C_FIELD(func_00223810(0), s32 *, 4) == 1 || M2C_FIELD(func_00223810(0), s32 *, 4) >= 11) {
                M2C_FIELD(arg0, s32 *, 0xB8) += M2C_FIELD(arg0, s32 *, 0xB8) < 99;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) >= 0xB) {
            if (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1) {
                func_00259750(arg0, 0x67);
            }
        }
        break;
    case 0x67:
        func_0025E620(M2C_FIELD(arg0, s32 *, 0xB8));
        func_0025E6A0();
        func_002604C0(M2C_FIELD(arg0, s32 *, 0xB8));
        func_00259750(arg0, 0x6B);
        break;
    case 0x6B:
        if (temp_a2 >= 0x79) {
            func_00259760(arg0, 6);
            return;
        }
        break;
    }
}
