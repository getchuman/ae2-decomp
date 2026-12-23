#include "common.h"
#include "m2c_macros.h"

void func_001A3110(void);

void func_00346E98(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_001A3110();
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_001A3110();
    }
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_001A3110();
    }
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_001A3110();
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        func_001A3110();
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        func_001A3110();
    }
}
