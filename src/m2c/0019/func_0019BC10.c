#include "common.h"

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T003E0660;
extern T003E0660 D_003E0660;

void func_0019BC10(void) {
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_3;
    D_003E0660.f4 = 3;
    for (var_v1 = 0; var_v1 < 16; var_v1++) {
        ((struct { u8 h[0x52e]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1].b = 1;
    }
    for (var_v1_2 = 0; var_v1_2 < 32; var_v1_2++) {
        ((struct { u8 h[0x53e]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1_2].b = 1;
    }
    for (var_v1_3 = 0; var_v1_3 < 16; var_v1_3++) {
        ((struct { u8 h[0x68]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1_3].b = 1;
    }
    return;
}
