#include "common.h"
#include "m2c_macros.h"

void func_00232B90(s32 arg0) {
    s32 var_v1;
    void *var_v0;
    for (var_v1 = 0; var_v1 < 1024; var_v1++) {
        ((struct { u8 h[0x22ac]; struct { s8 b; } e[1]; } *) (arg0))->e[var_v1].b = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x26EC) = M2C_FIELD(arg0, s8 *, 0x26ED) = M2C_FIELD(arg0, s32 *, 0x26E8) = M2C_FIELD(arg0, s32 *, 0x26E4) = 0;
}
