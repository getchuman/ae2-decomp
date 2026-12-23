#include "common.h"
#include "m2c_macros.h"

void func_003496F8(s32, s32);

void func_00349A90(void *arg0, void *arg1) {
    s32 var_a1;
    s32 var_s4;
    void *var_s0;
    void *var_s3;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, void **, 4) = arg1;
    for (var_s4 = 0; var_s4 < M2C_FIELD(arg1, s32 *, 4); var_s4++) {
        func_003496F8((s32) ((s32) (arg0) + 0x8 + var_s4 * 0x5c), (s32) (arg1 + ((((struct { u8 h[0x20]; struct { s32 b; u8 c[0x1c]; } e[1]; } *) (arg1))->e[var_s4].b) * 0x10)));
        if (((struct { u8 a[0x8]; s32 b; u8 c[0x50]; } *) (arg0))[var_s4].b & 1) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 1);
        }
    }
}
