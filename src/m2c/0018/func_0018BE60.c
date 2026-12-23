#include "common.h"
#include "m2c_macros.h"

void func_0018BDC8(s32);
extern M2C_UNK D_00538450[];

void func_0018BE60(void) {
    s8 *var_s1;
    s32 var_s0;
    for (var_s0 = 0; var_s0 < 0x12; var_s0++) {
        if (((struct { s8 b; u8 c[0x17]; } *) (D_00538450))[var_s0].b != 0) {
            func_0018BDC8(var_s0);
        }
    }
}
