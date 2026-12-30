#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void func_00192320(s32, s32);
void func_00192490(s32);

void func_00119E28(s32 arg0) {
    s32 self = func_001FEE58(arg0);

    if (M2C_FIELD(self, s32 *, 0) != 0) {
        func_00192320(M2C_FIELD(self, s32 *, 0), 0);
        func_00192490(M2C_FIELD(self, s32 *, 4));
    }
}
