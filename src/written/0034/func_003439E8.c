#include "anim_matrix.h"

/* Apply the player's matrix to each scratchpad bone. This reverses the
 * operands of compose_bone. Matching device: group each VU matrix load,
 * multiply and store as a unit so EE-GCC recognizes the short loop. */
#define BONE_ROW(dest, src, a, b, c, d) \
    "vmulax.xyzw ACC,$vf" #a ",$vf" #src "x\n\t" \
    "vmadday.xyzw ACC,$vf" #b ",$vf" #src "y\n\t" \
    "vmaddaz.xyzw ACC,$vf" #c ",$vf" #src "z\n\t" \
    "vmaddw.xyzw $vf" #dest ",$vf" #d ",$vf" #src "w\n\t"

void func_003439E8(Player *player)
{
    s32 count = D_00536720[player->index].clip->count;
    s32 i;

    load_local((BoneMatrix *)player);
    for (i = 0; i < count; ++i) {
        BoneMatrix *m = &BONE_MATRICES[i];
        __asm__ volatile("lqc2 $vf5,0(%0)\n\t"
                         "lqc2 $vf6,16(%0)\n\t"
                         "lqc2 $vf7,32(%0)\n\t"
                         "lqc2 $vf8,48(%0)" : : "r"(m) : "memory");
        __asm__ volatile(
            BONE_ROW(9, 5, 1, 2, 3, 4)
            BONE_ROW(10, 6, 1, 2, 3, 4)
            BONE_ROW(11, 7, 1, 2, 3, 4)
            BONE_ROW(12, 8, 1, 2, 3, 4));
        __asm__ volatile("sqc2 $vf9,0(%0)\n\t"
                         "sqc2 $vf10,16(%0)\n\t"
                         "sqc2 $vf11,32(%0)\n\t"
                         "sqc2 $vf12,48(%0)" : : "r"(m) : "memory");
    }
}
