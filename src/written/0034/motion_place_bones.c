#include "anim_matrix.h"

/* The steps of anim_matrix.h, each written as one block. */
static inline void load_local_block(BoneMatrix *m) {
    __asm__ volatile("lqc2 $vf1,%0\n\t"
                     "lqc2 $vf2,%1\n\t"
                     "lqc2 $vf3,%2\n\t"
                     "lqc2 $vf4,%3"
                     : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
}

static inline void load_parent_block(BoneMatrix *m) {
    __asm__ volatile("lqc2 $vf5,%0\n\t"
                     "lqc2 $vf6,%1\n\t"
                     "lqc2 $vf7,%2\n\t"
                     "lqc2 $vf8,%3"
                     : : "m"(m->row[0]), "m"(m->row[1]), "m"(m->row[2]), "m"(m->row[3]));
}

static inline void store_product_block(BoneMatrix *m) {
    __asm__ volatile("sqc2 $vf9,%0\n\t"
                     "sqc2 $vf10,%1\n\t"
                     "sqc2 $vf11,%2\n\t"
                     "sqc2 $vf12,%3"
                     : "=m"(m->row[0]), "=m"(m->row[1]), "=m"(m->row[2]), "=m"(m->row[3]));
}

static inline void compose_bone_block(void) {
    __asm__ volatile("vmulax.xyzw ACC,$vf5,$vf1x\n\t"
                     "vmadday.xyzw ACC,$vf6,$vf1y\n\t"
                     "vmaddaz.xyzw ACC,$vf7,$vf1z\n\t"
                     "vmaddw.xyzw $vf9,$vf8,$vf1w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf2x\n\t"
                     "vmadday.xyzw ACC,$vf6,$vf2y\n\t"
                     "vmaddaz.xyzw ACC,$vf7,$vf2z\n\t"
                     "vmaddw.xyzw $vf10,$vf8,$vf2w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf3x\n\t"
                     "vmadday.xyzw ACC,$vf6,$vf3y\n\t"
                     "vmaddaz.xyzw ACC,$vf7,$vf3z\n\t"
                     "vmaddw.xyzw $vf11,$vf8,$vf3w\n\t"
                     "vmulax.xyzw ACC,$vf5,$vf4x\n\t"
                     "vmadday.xyzw ACC,$vf6,$vf4y\n\t"
                     "vmaddaz.xyzw ACC,$vf7,$vf4z\n\t"
                     "vmaddw.xyzw $vf12,$vf8,$vf4w");
}

/* Moves the bones of a clip from the space of the parent (or of the player) into the world. */
void motion_place_bones(Player *player) {
    Clip *clip = D_00536720[player->index].clip;
    Track *track = clip->tracks;
    s32 count = clip->count;
    s32 i;

    for (i = 0; i < count; i++) {
        BoneMatrix *m = &BONE_MATRICES[i];

        load_local_block(m);
        if (track->parent != -1) {
            load_parent_block(parent_matrix(track->parent));
        } else {
            load_parent_block((BoneMatrix *) player);
        }
        compose_bone_block();
        store_product_block(m);
        track++;
    }
}
