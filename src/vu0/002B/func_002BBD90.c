#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00272058(f32, f32, f32, s32);
void func_0029A098(s32, s128, f32);

s32 func_002BBD90(s32 arg0) {
    f32 temp_f1;
    s32 var_s1;
    void *temp_v0;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0xF00);
    var_s1 = 0;
    if ((temp_f1 > 0.0f) && (temp_f1 < 1.0f)) {
        var_s1 = 1;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x7D4);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_v0, 0x11, (s128) 0);
        M2C_FIELD(arg0, void **, 0x7D4) = NULL;
        if (var_s1 != 0) {
            func_0029A098(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x8E0), -0.8f), 0.9f);
            func_00272058(0.6f, 5.5f, 5.8f, 0x10);
        }
        return 0;
    }
    return 1;
}
