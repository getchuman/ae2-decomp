#include "anim_matrix.h"

s32 func_00343328(s32, s128);
void func_001C99F0(BoneMatrix *, BoneMatrix *);
void func_003434E0(s32, s32);

void func_00343638(s32 index, s128 name, BoneMatrix *matrix) {
    BoneMatrix tmp;
    /* Matching device: keep the scratchpad base in s2 across calls. */
    register BoneMatrix *matrices __asm__("$18") = BONE_MATRICES;
    s32 bone = func_00343328(index, name);

    func_001C99F0(&tmp, &matrices[bone]);
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(tmp.row[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(tmp.row[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(tmp.row[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(tmp.row[3]));
    load_parent(matrix);
    compose_bone();
    store_bone(&matrices[bone]);
    func_003434E0(index, bone);
}
