#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_002F8B60(void);
void func_002F9218(s32);
void func_002F92E0(void);

extern void *D_00535A80;

void func_002F8C60(void) {
    M2C_MEMBER(D_00535A80, s32 *, 0x78) = 1;
    M2C_MEMBER(D_00535A80, s32 *, 0xA0) = 1;
    M2C_MEMBER(D_00535A80, s32 *, 0x98) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0x9C) = 0;
    M2C_FIELD(D_00535A80, s32 *, 0xBC) = 0;
    func_002F8B60();
    M2C_MEMBER(D_00535A80, s32 *, 0xC0) = 1;
    M2C_MEMBER(D_00535A80, s32 *, 0xC4) = 1;
    M2C_MEMBER(D_00535A80, s32 *, 0xC8) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xCC) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xD0) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xD4) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xD8) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xDC) = 0;
    M2C_MEMBER(D_00535A80, s32 *, 0xE0) = 0;
    func_002F92E0();
    func_002F9218(1);
}
