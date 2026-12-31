#include "anim_track.h"

extern s128 D_005265F0[];

s32 motion_bone_find(s32 index, s128 name) {
    Clip *clip;
    Track *tracks;
    s32 count, i;

    if (vec_equal(name, D_005265F0[0])) return -1;
    clip = D_00536720[index].clip;
    tracks = clip->tracks;
    count = clip->count;
    for (i = 0; i < count; i++) {
        if (vec_equal(tracks[i].name, name)) return i;
    }
    return 0;
}
