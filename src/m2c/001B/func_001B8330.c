#include "common.h"
#include "m2c_macros.h"

void func_001B82B8(s32);
void func_001B84D8(void);
extern M2C_UNK D_0053EEC0[];

void func_001B8330(void) {
    s32 var_s0;
    void *var_s1;
    func_001B84D8();
    for (var_s0 = 0; var_s0 < 2; var_s0++) {
        if (((struct { u8 a[0x350]; s8 b; u8 c[0x1f]; } *) (D_0053EEC0))[var_s0].b != 0) {
            func_001B82B8(var_s0);
        }
    }
}
