#include "anim_matrix.h"

BoneMatrix *func_003432B8(s32 index, s32 id) {
    Clip *clip = ((Animation *)((s32)D_00536720 + (index << 6)))->clip;
    Track *tracks = clip->tracks;
    s32 count = clip->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (tracks[i].id == id) return &BONE_MATRICES[i];
    }
    return 0;
}
