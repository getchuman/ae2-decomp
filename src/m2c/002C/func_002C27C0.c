#include "common.h"
#include "m2c_macros.h"

void func_001B7AF0(s32);

void func_002C27C0(s32 arg0) {
    M2C_FIELD(arg0, f32 *, 0xEF8) = (f32) 0.10471974f;
    M2C_FIELD(arg0, s32 *, 0xDC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xDCC) = 0;
    M2C_FIELD(arg0, s32 *, 0x9D4) = 0;
    M2C_FIELD(arg0, s32 *, 0xDD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xEF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xEF4) = 0;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x106C));
    M2C_FIELD(arg0, s32 *, 0x106C) = -1;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1068));
    M2C_FIELD(arg0, s32 *, 0x1068) = -1;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1070));
    M2C_FIELD(arg0, s32 *, 0x1070) = -1;
}
