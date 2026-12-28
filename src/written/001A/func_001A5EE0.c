#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B70E8(void);
void func_001B7100(void);
s32 func_0037E0A0(s32);
void func_0037E138(s32, s32, s32);

void func_001A5EE0(s32 arg0) {
    func_001B70E8();
    func_0037E138(3, 0, 0);
    func_0037E0A0(3);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_001B7100();
}
