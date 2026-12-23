#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004E0CE0[];

void func_003650A8(s32 arg0) {
    s8 *var_a2;
    s32 var_a3;
    void *var_v1;
    for (var_a3 = 0; var_a3 < M2C_FIELD(arg0, s32 *, 0); var_a3++) {
        if (((struct { u8 h[0x8]; struct { s32 b; u8 c[0x4]; } e[1]; } *) (arg0))->e[var_a3].b == -1) {
            ((struct { u8 h[0x8]; struct { s32 b; u8 c[0x4]; } e[1]; } *) (arg0))->e[var_a3].b = (s32) ((s32 *) D_004E0CE0)[var_a3];
        }
    }
}
