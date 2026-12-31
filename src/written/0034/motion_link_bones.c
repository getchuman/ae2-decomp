#include "anim_matrix.h"

void motion_link_bones(Player *player) {
    Clip *clip = D_00536720[player->index].clip;
    Track *track = clip->tracks;
    s32 count = clip->count;
    s32 i;

    for (i = 0; i < count; i++, track++) {
        s32 parent = track->parent;
        if (parent != -1) {
            load_local(&BONE_MATRICES[i]);
            load_parent(parent_matrix(parent));
            compose_bone();
            store_product(&BONE_MATRICES[i]);
        }
    }
}
