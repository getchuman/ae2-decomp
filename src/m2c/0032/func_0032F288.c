#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004DDA08[];
extern s32 D_00535EC0;

s32 func_0032F288(s32 arg0) {
    s32 var_a1;
    void *var_v1;
    for (var_a1 = 0; var_a1 < 0x1C; var_a1++) {
        if (M2C_FIELD(((arg0 * 4) + D_00535EC0), s32 *, 0x28) == ((struct { u8 h[0x4]; struct { s32 b; u8 c[0xc]; } e[1]; } *) (D_004DDA08))->e[var_a1].b) {
            goto block_3;
        }
        goto block_6;
    block_3:
        return ((struct { u8 h[0x8]; struct { s32 b; u8 c[0xc]; } e[1]; } *) (D_004DDA08))->e[var_a1].b;
    block_6:
    }
    return -1;
}
