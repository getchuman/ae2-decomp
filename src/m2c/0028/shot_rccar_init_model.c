#include "common.h"

s32 shot_exists(s32);
s32 shots_end(s32);
s128 func_0032EDB8(s32);
s128 func_0032EDD0(s32);
s32 model_find(s128);
void model_override_texture(s32, s128, s128);
extern s128 D_004D19F0[];
extern s128 D_004D1A00[];
extern s128 D_0051E700[];
extern s128 D_0051E710[];
extern s128 D_0051E720[];
extern s128 D_0051E730[];

void shot_rccar_init_model(s32 arg0) {
    s128 temp_v0;

    if (shot_exists(6) == 0) {
        goto block_2;
    }
    shots_end(6);
block_2:
    if (arg0 != 1) {
        goto block_5;
    }
    temp_v0 = func_0032EDB8(0);
    D_004D19F0[0] = temp_v0;
    model_override_texture(model_find(temp_v0), D_0051E700[0], D_0051E710[0]);
    D_004D1A00[0] = func_0032EDD0(0);
    return;
block_5:
    D_004D19F0[0] = func_0032EDB8(arg0);
    D_004D1A00[0] = func_0032EDD0(arg0);
    if (arg0 != 0) {
        goto block_8;
    }
    model_override_texture(model_find(D_004D19F0[0]), D_0051E720[0], D_0051E730[0]);
    return;
block_8:
    return;
}
