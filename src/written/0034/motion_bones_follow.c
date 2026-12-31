#include "anim_matrix.h"

/* The caller has put the parent transform in vf9 through vf12. */
#define TRANSFORM(out, in) \
    __asm__ volatile("vmulax.xyzw ACC,$vf9,$vf" #in "x\n\t" \
                     "vmadday.xyzw ACC,$vf10,$vf" #in "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf11,$vf" #in "z\n\t" \
                     "vmaddw.xyzw $vf" #out ",$vf12,$vf" #in "w")

/* The rows are stored as VecUnion. */
static inline void store_child(VecUnion *m) {
    __asm__ volatile("sqc2 $vf5,%0\n\tsqc2 $vf6,%1\n\tsqc2 $vf7,%2\n\tsqc2 $vf8,%3" : "=m"(m[0]), "=m"(m[1]), "=m"(m[2]), "=m"(m[3]));
}

static inline void apply_parent(BoneMatrix *m) {
    load_local(m);
    TRANSFORM(5, 1);
    TRANSFORM(6, 2);
    TRANSFORM(7, 3);
    TRANSFORM(8, 4);
    store_child((VecUnion *) m);
}

/* Applies the parent transform to every bone below root. The list holds root and the bones found so far.
   The names are guesses. */
void motion_bones_follow(s32 index, s32 root) {
    u8 list[64];
    Clip *clip = ((Animation *) ((s32) D_00536720 + (index << 6)))->clip;
    Track *tracks = clip->tracks;
    s32 count = 1;
    s32 i;
    s32 j;
    s32 limit;
    s32 k;
    u8 *entries;

    list[0] = root;
    limit = clip->count;
    for (i = root + 1; i < limit; i++) {
        for (j = 0; j < count; j++) {
            if (tracks[i].parent == list[j]) {
                apply_parent(parent_matrix(i));
                /* Add the bone to the list unless it is there. */
                for (k = 0, entries = list; k < count; k++) {
                    if (entries[k] == i) {
                        limit = clip->count;
                        goto next;
                    }
                }
                entries[k] = i;
                count++;
                limit = clip->count;
                break;
            }
        }
    next:
        ;
    }
}
