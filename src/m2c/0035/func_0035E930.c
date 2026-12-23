#include "common.h"
#include "m2c_macros.h"

s32 func_0035DA80(void);
extern M2C_UNK D_00601470[];
extern M2C_UNK D_00609E70[];

s32 func_0035E930(s32 arg0) {
    s8 *var_s0;
    s8 *var_v1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a2;
    var_s0 = (void *)D_00609E70;
    temp_v0 = func_0035DA80();
    var_a2 = 0;
    for (var_a1 = 0; var_a1 < temp_v0; var_a1++) {
        if ((!(arg0 & 0x10) || (((struct { u8 a[0x24]; s32 b; u8 c[0xc8]; } *) (D_00601470))[var_a1].b != 0)) && (!(arg0 & 0x20) || (((struct { u8 a[0x18]; s32 b; u8 c[0xd4]; } *) (D_00601470))[var_a1].b == 2))) {
            var_a2 += 1;
            M2C_FIELD(var_s0, s128 *, 0) = (s128) ((struct { s128 b; u8 c[0xe0]; } *) (D_00601470))[var_a1].b;
            var_s0 += 0x10;
        }
    }
    M2C_FIELD(var_s0, s128 *, 0) = 0;
    return var_a2;
}
