#include "common.h"
#include "m2c_macros.h"

void func_002EEE40(void);
void func_002F0618(void);
void func_002F7E30(void);
void func_002F9018(void);
void func_002F9218(s32);
extern void *D_00535A80;

void func_002F88E8(void) {
    s32 temp_v0;

    M2C_MEMBER(D_00535A80, s32 *, 0x7C) = 1;
    M2C_MEMBER(D_00535A80, s32 *, 0x78) = 2;
    temp_v0 = M2C_MEMBER(D_00535A80, s32 *, 0x68);
    switch (temp_v0) {
    case 1:
    case 2:
    case 3:
        func_002F7E30();
        break;
    case 4:
    case 5:
    case 6:
        func_002F0618();
        break;
    case 7:
    case 8:
    case 9:
    case 10:
        func_002F9018();
        break;
    case 11:
    case 12:
    case 13:
        func_002EEE40();
        break;
    }
    func_002F9218(0xE);
}
