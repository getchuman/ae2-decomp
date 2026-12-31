#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 player_set_state(s32, s32);
extern s32 D_004D4220[];
extern s128 D_004D5310;

s32 player_dam_jump_start(s128 arg0) {
    s32 p = (s32) D_004D4220;

    if (M2C_FIELD(p, s32 *, 0x364) == 0x2D || M2C_FIELD(p, s32 *, 0x364) == 0x31 || M2C_FIELD(p, s32 *, 0x364) == 0x2A) {
        return 1;
    }
    if (vec_is_zero(arg0)) {
        s128 v = D_004D5310;
        if (vec_x(vec_length(v)) == 0.0f) {
            v = vec_scale(M2C_FIELD(p, s128 *, 0x8E0), -1.0f);
        }
        arg0 = vec_scale(v, 0.89999992f);
        arg0 = vec_with_y(arg0, 5.4299994f);
    }
    M2C_FIELD(p, s128 *, 0x9A0) = arg0;
    M2C_FIELD(p, s128 *, 0x8F0) = 0;
    M2C_FIELD(p, f32 *, 0x8A4) += 1.9999999f;
    player_set_state(p, 0x2A);
    return 0;
}
