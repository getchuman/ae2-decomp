#include "common.h"
#include "m2c_macros.h"

void func_001B2520(s32);
extern s32 D_005363B8;
extern M2C_UNK D_0053E698[];

void func_001A29E8(void) {
    s32 var_a0;
    s32 var_s1;
    void *var_s0;
    for (var_s1 = 0; var_s1 < D_005363B8; var_s1++) {
        var_a0 = ((struct { u8 a[0x4]; s32 b; } *) (D_0053E698))[var_s1].b;
        func_001B2520(var_a0);
    }
    D_005363B8 = 0;
}
