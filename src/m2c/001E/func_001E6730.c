#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
void func_00192490(s32);
void func_00209680(s32);

void func_001E6730(s32 arg0, s32 arg1) {
    func_00192490(M2C_FIELD(arg1, s32 *, 0x14));
    func_00192320(M2C_FIELD(arg1, s32 *, 0x10), 0);
    func_00209680(M2C_FIELD(arg1, s32 *, 8));
}
