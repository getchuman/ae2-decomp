#include "common.h"
#include "m2c_macros.h"

void func_0035DBA0(s32, s128, s128);
extern M2C_UNK D_00601470[];

void func_0035DB38(void) {
    s32 var_s0;
    s32 var_v0;
    void *var_s1;
    for (var_s0 = 0; var_s0 < 0x80; var_s0++) {
        var_v0 = ((struct { u8 a[0x10]; s32 b; u8 c[0xdc]; } *) (D_00601470))[var_s0].b;
        if (var_v0 != 0) {
            func_0035DBA0(var_s0, 0, 0);
        }
    }
}
