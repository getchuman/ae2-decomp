#include "anim_matrix.h"

s32 motion_bone_find(s32, s128);
void func_001C99F0(BoneMatrix *, BoneMatrix *);
void motion_bones_follow(s32, s32);

void motion_bone_turn(s32 index, s128 name, BoneMatrix *matrix) {
    BoneMatrix tmp;
    BoneMatrix *matrices = BONE_MATRICES;
    s32 bone = motion_bone_find(index, name);

    func_001C99F0(&tmp, &matrices[bone]);
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(tmp.row[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(tmp.row[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(tmp.row[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(tmp.row[3]));
    load_parent(matrix);
    compose_bone();
    store_bone(&matrices[bone]);
    motion_bones_follow(index, bone);
}
