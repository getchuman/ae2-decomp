#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 sound_play_at(s32, s128, f32);
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
s32 func_001DB9E0(s32);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void *effect_set_floor(void *, f32);

extern s128 D_0051E000;

s32 func_00279B00(s32 obj, s32 arg1) {
    s64 hits[32];
    s32 count;
    s32 i;
    s32 hit;
    s32 flags;
    f32 height;
    f32 y;
    s128 point;

    count = map_find_hulls(vec_add(M2C_FIELD(obj, s128 *, 0), vec_only_y(0x1.fffffep0f)), 0.1f, 0x80, hits, 32);

    for (i = 0; i < count; i++) {
        hit = (s32) hits[i];
        flags = func_001DB9E0(hit);
        if ((flags & 0x2001) && !(flags & 2)) {
            height = low_float(prot3w(func_001DBA18(hit)));
            y = low_float(prot3w(func_001DB9F8(hit))) - height * 0.5f + height + 0x1.fffffep-1f;
            point = vec_with_y(M2C_FIELD(obj, s128 *, 0), y);
            effect_set_floor((void *) effect_make_turned(D_0051E000, point, (s128) 0, 0.7f), y);
            M2C_FIELD(obj, f32 *, 4) = y;
            sound_play_at(0x1A6, point, 2.0f);
            return 1;
        }
    }
    return 0;
}
