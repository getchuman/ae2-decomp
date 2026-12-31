#include "anim_matrix.h"

s32 motion_bone_find(s32, s128);

BoneMatrix *func_00343450(s32 index, s128 name, u8 *cache) {
    Clip *clip = D_00536720[index].clip;
    Track *tracks = clip->tracks;
    s32 i = *cache;
    if (vec_equal(tracks[i].name, name)) return &BONE_MATRICES[i];
    {
        i = motion_bone_find(index, name);
        *cache = i;
    }
    return &BONE_MATRICES[i];
}
