#include "common.h"
#include "m2c_macros.h"

M2C_UNK shot_end(void *);
void *player_get(s32);
extern M2C_UNK D_005D9F90[];

s32 shots_end(s32 arg0) {
    s8 *var_s2;
    s32 var_s3;
    void *temp_s5;
    void *var_s0;
    temp_s5 = player_get(0);
    for (var_s3 = 0; var_s3 < 8; var_s3++) {
        if ((((struct { u8 h[0x210]; struct { u8 a[0x8]; s8 b; u8 c[0x3f7]; } e[1]; } *) (D_005D9F90))->e[var_s3].b != 0) && ((arg0 == 0xA) || (((struct { u8 h[0x210]; struct { s32 b; u8 c[0x3fc]; } e[1]; } *) (D_005D9F90))->e[var_s3].b == arg0))) {
            shot_end(((s32) (D_005D9F90) + var_s3 * 0x400));
        }
    }
    M2C_FIELD(temp_s5, s128 *, 0xD80) = 0;
    return 0;
}
