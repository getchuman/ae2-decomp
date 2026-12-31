#include "common.h"
#include "version.h"

s32 table_find(s32, s128);
s32 motion_find(s128);
s32 motion_length(s32);
extern s32 D_00554CA0[];

s32 func_002083F0(s128 arg0) {
    s32 temp_s1;
    s32 var_v0;

    temp_s1 = table_find(D_00554CA0[0], arg0);
    var_v0 = motion_length(motion_find(arg0)) - 1;
#ifdef VERSION_SCES_50885
    if (temp_s1 != 0) {
        return (s32) ((f32) var_v0 / *(f32 *)temp_s1 * 50.0f * (1.0f / 60.0f));
    }
    return FRAMES_DOWN(var_v0);
#else
    if (temp_s1 != 0) {
        var_v0 = (s32) ((f32) var_v0 / *(f32 *)temp_s1);
    }
    return var_v0;
#endif
}
