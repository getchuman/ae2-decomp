#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
void func_00192320(s32, s32);

void func_001108F8(s32 arg0) {
    s32 item = M2C_FIELD(func_001FEE58(arg0), s32 *, 0x10);

    if (item != 0) {
        func_00192320(item, 0);
    }
}
