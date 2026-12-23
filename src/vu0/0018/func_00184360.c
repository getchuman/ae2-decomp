#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00184360(void *arg0) {
    s128 temp_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a1_2;
    void *var_a0;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_3;
    temp_v0 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x7154) = 0x3E8;
    M2C_FIELD(arg0, s32 *, 0x7150) = 0;
    M2C_FIELD(arg0, s128 *, 0x7250) = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x170) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x7158) = 0;
    M2C_FIELD(arg0, s128 *, 0x180) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x715C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7160) = 0;
    M2C_FIELD(arg0, s32 *, 0x716C) = 0;
    M2C_FIELD(arg0, s32 *, 0x7218) = 0;
    M2C_FIELD(arg0, s32 *, 0x721C) = 0;
    M2C_FIELD(arg0, u32 *, 0x7168) = 0;
    M2C_FIELD(arg0, s32 *, 0x7210) = 0;
    M2C_FIELD(arg0, s128 *, 0x160) = vec_set(1.0f, 1.0f, 1.0f, 0.0f);
    temp_a1_2 = 8 + arg0;
    for (var_v1 = 0; var_v1 < 8; var_v1++) {
        ((struct { u8 h[0x7178]; struct { s32 b; } e[1]; } *) (arg0))->e[var_v1].b = 0;
    }
    for (var_v1_2 = 0; var_v1_2 < 8; var_v1_2++) {
        ((struct { u8 h[0x7190]; struct { s32 b; } e[1]; } *) (temp_a1_2))->e[var_v1_2].b = -1;
    }
    for (var_v1_3 = 0; var_v1_3 < 4; var_v1_3++) {
        ((struct { u8 h[0x71b0]; struct { s32 b; } e[1]; } *) (temp_a1_2))->e[var_v1_3].b = -1;
    }
    for (var_v1 = 0; var_v1 < 16; var_v1++) {
        ((struct { u8 h[0x190]; struct { s32 b; } e[1]; } *) (arg0))->e[var_v1].b = 0;
    }
}
