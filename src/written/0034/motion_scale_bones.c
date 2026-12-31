#include "anim_track.h"

extern VecUnion D_005E0E60[];

void motion_scale_bones(Player *player) {
    s32 count = D_00536720[player->index].clip->count;
    VecUnion (*m)[4] = (VecUnion (*)[4])0x70000000;
    s32 i;

    for (i = 0; i < count; i++, m++) {
        __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_005E0E60[i]));
        __asm__ volatile("lqc2 $vf1,%0" : : "m"((*m)[0]));
        __asm__ volatile("lqc2 $vf2,%0" : : "m"((*m)[1]));
        __asm__ volatile("lqc2 $vf3,%0" : : "m"((*m)[2]));
        __asm__ volatile("vmulx.xyzw $vf1,$vf1,$vf4x");
        __asm__ volatile("vmuly.xyzw $vf2,$vf2,$vf4y");
        __asm__ volatile("vmulz.xyzw $vf3,$vf3,$vf4z");
        __asm__ volatile("sqc2 $vf1,%0" : "=m"((*m)[0]));
        __asm__ volatile("sqc2 $vf2,%0" : "=m"((*m)[1]));
        __asm__ volatile("sqc2 $vf3,%0" : "=m"((*m)[2]));
    }
}
