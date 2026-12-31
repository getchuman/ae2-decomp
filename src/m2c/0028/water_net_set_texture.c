#include "common.h"
#include "m2c_macros.h"

s32 model_find(s128);
M2C_UNK model_override_texture(s32, s128, s128);
extern M2C_UNK D_0051E440[];
extern M2C_UNK D_0051E450[];
extern M2C_UNK D_0051E460[];
extern M2C_UNK D_0051E470[];
extern s8 D_0053592F;

void water_net_set_texture(void) {
    s8 *var_v0;
    s128 temp_s0;

    if (D_0053592F != 0) {
        var_v0 = (void *)D_0051E440;
        temp_s0 = M2C_FIELD(var_v0, s128 *, 0);
    } else {
        var_v0 = (void *)D_0051E450;
        temp_s0 = M2C_FIELD(var_v0, s128 *, 0);
    }
    model_override_texture(model_find(M2C_FIELD((void *)D_0051E460, s128 *, 0)), M2C_FIELD((void *)D_0051E470, s128 *, 0), temp_s0);
}
