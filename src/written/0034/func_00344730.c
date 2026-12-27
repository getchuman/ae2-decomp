#include "anim_track.h"

extern VecUnion D_005E0E60[];
void func_001B2B10(s128);

void func_00344730(Player *player) {
    s32 count = D_00536720[player->index].clip->count;
    VecUnion (*m)[4] = (VecUnion (*)[4])0x70000000;
    s32 i;

    for (i = 0; i < count; i++, m++) {
        func_001B2B10((*m)[0].v);
        __asm__ volatile("lqc2 $vf5,%0" : : "m"((*m)[2]));
        __asm__ volatile("lqc2 $vf9,%0" : : "m"((*m)[1]));
        __asm__ volatile("sqc2 $vf5,%0" : "=m"(D_005E0E60[i]));
        __asm__ volatile("sqc2 $vf9,%0" : "=m"((*m)[3]));
        __asm__ volatile("sqc2 $vf6,%0" : "=m"((*m)[0]));
        __asm__ volatile("sqc2 $vf7,%0" : "=m"((*m)[1]));
        __asm__ volatile("sqc2 $vf8,%0" : "=m"((*m)[2]));
    }
}
