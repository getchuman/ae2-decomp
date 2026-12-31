#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
typedef struct { u8 unk0[0x44]; s32 frame; } G44;
extern s128 D_005DFD40[];
extern s128 D_005DFD00[];
static inline s128 lerp_xyz(s128 a, s128 b, f32 t) {
    return vec_add_xyz(vec_scale_xyz(a, 1.0f - t), vec_scale_xyz(b, t));
}

s128 shot_position(s32);
s32 shot_exists(s32) __attribute__((pure));

void player_rccar_wave_step(s32 arg0) {
    s32 i;

    if (shot_exists(6) != 0) {
        s128 at = vec_add(shot_position(6), vec_only_y(2.9999998f));
        s128 d = vec_sub(at, M2C_FIELD(arg0, s128 *, 0xB90));

        s128 to;

        D_005DFD40[0] = vec_normalize(d);
        to = at;
        if (vec_x(vec_length(d)) > 60.0f) {
            to = vec_add_xyz(M2C_FIELD(arg0, s128 *, 0xB90), vec_with_length(d, 60.0f));
        }
        for (i = 0; i < 4; i++) {
            f32 t = (f32) (u32) (i * 16 + (((G44 *) (s32) &D_003B20A0)->frame & 0xF)) * 0.0125f;

            D_005DFD00[i] = lerp_xyz(M2C_FIELD(arg0, s128 *, 0xB90), to, t);
        }
    }
}
