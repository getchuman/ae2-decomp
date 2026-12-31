#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0054DB90[];
extern M2C_UNK D_00552790[];
extern s32 D_00552850[];

void vibrations_clear(void) {
    s32 var_v1;
    void *var_a0;
    void *var_v0;
    for (var_v1 = 0; var_v1 < 0x40; var_v1++) {
        ((struct { u8 h[0x10]; struct { u8 a[0x1]; s8 b; u8 c[0x12e]; } e[1]; } *) (D_0054DB90))->e[var_v1].b = var_v1;
        ((struct { u8 h[0x10]; struct { s8 b; u8 c[0x12f]; } e[1]; } *) (D_0054DB90))->e[var_v1].b = 0;
    }
    D_00552850[0] = 0;
    for (var_v1 = 0; var_v1 < 16; var_v1++) {
        ((struct { s8 b; u8 c[0xb]; } *) (D_00552790))[var_v1].b = 0;
    }
}
