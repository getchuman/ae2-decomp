#include "common.h"
#include "m2c_macros.h"

s8 func_0025E620(s16);
extern M2C_UNK D_0048DD80[];

s64 func_002605C8(s32 arg0, s32 arg1) {
    s32 value1;
    u32 base_D_0048DD80;
    base_D_0048DD80 = D_0048DD80;
    value1 = *(s32 *)(base_D_0048DD80 + (2 * arg1));
    func_0025E620(value1);
}
