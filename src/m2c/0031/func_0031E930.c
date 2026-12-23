#include "common.h"
#include "m2c_macros.h"

void func_002F9508(void);
extern void *D_00535A80;

void func_0031E930(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    M2C_MEMBER(arg0, s32 *, 0x37BC) = arg2;
    M2C_MEMBER(arg0, s32 *, 0x37B0) = arg1;
    M2C_MEMBER(arg0, s32 *, 0x37B8) = 0;
    M2C_MEMBER(arg0, s32 *, 0x37B4) = 0;
    temp_v1 = M2C_MEMBER(D_00535A80, s32 *, 0xC0);
    M2C_MEMBER(D_00535A80, s32 *, 0xC0) = 0xC;
    M2C_MEMBER(D_00535A80, s32 *, 0xC4) = temp_v1;
    func_002F9508();
}
