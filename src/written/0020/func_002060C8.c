#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void sound_source_free(s32);
s32 sound_play_at(s32, s128, f32);
s32 func_00205698(void);
s32 body_set_motion(s32, s128);
s32 func_00208678(s32);
s32 func_002087A8(s32);
s32 effect_make_turned(s128, s128, s128, f32);

extern M2C_UNK D_00512990[];
extern M2C_UNK D_005129A0[];
extern M2C_UNK D_005129B0[];
extern M2C_UNK D_005129C0[];

/* An effect with its axis upwards. */
static inline s32 spawn_upright(s128 key, s128 at) {
    return effect_make_turned(key, at, vec_axis_y(), 2.0f);
}

s32 func_002060C8(s32 arg0, s32 arg1) {
    s128 at;

    M2C_FIELD(arg0, s32 *, 0x74) += arg1;
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = body_set_motion(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_00512990, s128 *, 0));
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            sound_source_free(M2C_FIELD(arg0, s32 *, 0x20));
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
        return func_002060C8(arg0, 1);
    } else if (M2C_FIELD(arg0, s32 *, 0x74) == 1) {
        if (--M2C_FIELD(arg0, s32 *, 0x50) < 0) {
            body_set_motion(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD((void *)D_005129A0, s128 *, 0));
            return func_002060C8(arg0, 1);
        }
    } else if (func_00208678(M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        at = mat_apply((void *)func_002087A8(M2C_FIELD(arg0, s32 *, 0x18)), vec_unit_w());
        sound_play_at(0x1C5, at, 1.0f);
        spawn_upright(M2C_FIELD((void *)D_005129B0, s128 *, 0), at);
        spawn_upright(M2C_FIELD((void *)D_005129C0, s128 *, 0), at);
        return (s32) func_00205698;
    }
    return 0;
}
