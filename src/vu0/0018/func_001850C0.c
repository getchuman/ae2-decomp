#include "common.h"

void func_00201BD8(s32, s128 *, s128 *, f32 *, f32 *);
extern s128 D_00512760[4];

s128 func_001850C0(s32 self) {
    s128 low, high, r;
    f32 bottom, top, height;

    func_00201BD8(self, &low, &high, &bottom, &top);
    height = (top + bottom) * 0.5f;
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(low));
    __asm__ volatile("lqc2 $vf6,%0" : : "m"(high));
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(D_00512760[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(D_00512760[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(D_00512760[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(D_00512760[3]));
    __asm__ volatile("vadd.xyzw $vf7,$vf5,$vf6");
    __asm__ volatile("vsub.xyzw $vf8,$vf6,$vf5");
    __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyzw $vf7,$vf7,I" : : "r"(0.25f));
    __asm__ volatile("ctc2 %0,$vi21\n\tvnop\n\tvmuli.xyzw $vf8,$vf8,I" : : "r"(0.5f));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(height));
    __asm__ volatile("vmula.xyzw ACC,$vf0,$vf0\n\tvaddai.y ACC,$vf0,I\n\tvmaddax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\t"
                     "vmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf1,$vf4,$vf7w\n\tvmaxx.w $vf8,$vf8,$vf8x\n\tvmaxy.w $vf8,$vf8,$vf8y\n\t"
                     "vmaxz.w $vf8,$vf8,$vf8z\n\tvmove.w $vf1,$vf8");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
