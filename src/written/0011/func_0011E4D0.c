#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void func_00192320(s32, s32);
void func_001DAC18(s32);
void func_001DAC60(s32);

void func_0011E4D0(s32 arg0) {
    s32 self = func_001FEE58(arg0);

    if (M2C_FIELD(self, s32 *, 0x10) != 0) {
        func_00192320(M2C_FIELD(self, s32 *, 0x10), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x14) != 0) {
        func_00192320(M2C_FIELD(self, s32 *, 0x14), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x18) != 0) {
        func_00192320(M2C_FIELD(self, s32 *, 0x18), 0);
    }
    if (M2C_FIELD(self, s32 *, 0x1C) != 0) {
        func_001DAC60(M2C_FIELD(self, s32 *, 0x1C));
        func_001DAC18(M2C_FIELD(self, s32 *, 0x1C));
    }
}
