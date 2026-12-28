#include "anim_matrix.h"

void func_00343A98(Player *player)
{
    Clip *clip = D_00536720[player->index].clip;
    Track *track = clip->tracks;
    s32 i;
    s32 count = clip->count;

    for (i = 0; i < count; ++i) {
        BoneMatrix *m = &BONE_MATRICES[i];
        load_local(m);
        if (track->parent != -1) {
            /* Matching device: keep the parent offset in a2 and address in v0.
             * Expand load_parent here to keep the address register binding. */
            register s32 offset __asm__("$6") = track->parent * 64;
            register BoneMatrix *ptr __asm__("$2") = BONE_MATRICES;
            ptr = (BoneMatrix *)((u32)ptr + offset);
            __asm__ volatile("lqc2 $vf5,%0" : : "m"(ptr->row[0]));
            __asm__ volatile("lqc2 $vf6,%0" : : "m"(ptr->row[1]));
            __asm__ volatile("lqc2 $vf7,%0" : : "m"(ptr->row[2]));
            __asm__ volatile("lqc2 $vf8,%0" : : "m"(ptr->row[3]));
        }
        else {
            load_parent((BoneMatrix *)player);
        }
        compose_bone();
        store_product(m);
        track++;
    }
}
