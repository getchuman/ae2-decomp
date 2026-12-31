#include "common.h"
#include "m2c_macros.h"

s32 voBufCount(s32);
s32 voBufGetTag(s32);
void voBufDecCount(s32);
extern M2C_UNK D_003DF5C0[];
extern s32 D_005347F8;
extern s32 D_00534840;
extern s32 D_005363FC;

void ipu_movie_show_next(void) {
    s32 temp_v0;
    s32 temp_v1;

    if (D_00534840 == 0) {
        goto block_9;
    }
    temp_v0 = voBufGetTag((s32) (void *)D_003DF5C0);
    if (temp_v0 == 0) {
        goto block_9;
    }
    temp_v1 = *(s32 *)temp_v0;
    if (temp_v1 != 3) {
        goto block_4;
    }
    *(s32 *)temp_v0 = 1;
    D_005347F8 = 2;
    return;
block_4:
    if (temp_v1 != 1) {
        goto block_9;
    }
    if (voBufCount((s32) (void *)D_003DF5C0) < 2) {
        goto block_8;
    }
    *(s32 *)temp_v0 = 0;
    voBufDecCount((s32) (void *)D_003DF5C0);
    return;
block_8:
#ifndef VERSION_SCPS_15025
    D_005363FC += 1;
#endif
block_9:
    return;
}
