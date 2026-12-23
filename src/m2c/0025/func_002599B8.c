#include "common.h"
#include "m2c_macros.h"

void func_0020C920(s32, s128);
void func_00254B00(void);
void func_00259760(s32, s32);

void func_002599B8(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18) + 1;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v1;
    switch (temp_v1) {
    case 3:
        func_00254B00();
        return;
    case 10:
        func_0020C920(0x80, 0);
        return;
    case 20:
        func_00259760(arg0, 0);
        return;
    }
}
