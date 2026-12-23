#include "common.h"
#include "m2c_macros.h"

void func_001B8488(s32);
extern M2C_UNK D_0053EEC0[];

void func_001B84D8(void) {
    s32 var_s0;
    s8 var_v0;
    void *var_s1;
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if ((((struct { u8 a[0x351]; s8 b; u8 c[0x1e]; } *) (D_0053EEC0))[var_s0].b) != 0) {
            func_001B8488(var_s0);
        }
    }
}
