#include "common.h"
#include "globals/D_003E0660.h"
#include "version.h"

void func_0019BC10(void) {
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_3;
    D_003E0660.unk4 = 3;
    for (var_v1 = 0; var_v1 < 16; var_v1++) {
        ((struct { u8 h[BY_VERSION(0x52e, 0x52A)]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1].b = 1;
    }
    for (var_v1_2 = 0; var_v1_2 < 32; var_v1_2++) {
        ((struct { u8 h[BY_VERSION(0x53e, 0x53A)]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1_2].b = 1;
    }
    for (var_v1_3 = 0; var_v1_3 < 16; var_v1_3++) {
        ((struct { u8 h[0x68]; struct { s8 b; } e[1]; } *) (&D_003E0660))->e[var_v1_3].b = 1;
    }
    return;
}
