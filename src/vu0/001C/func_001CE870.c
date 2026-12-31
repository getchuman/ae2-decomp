#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 pad[0x6000];
    void *tree;
} World;

s32 *func_001CE7B0(void *, s32 *);

static inline void set_i(f32 value) {
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(value));
}

/* Collects everything in the tree whose box the line between two points, made wider by a margin, may touch. The line is left in
   vf13 and vf14, the middle and half the size of its own box in vf1 and vf2. Returns the number of entries. The callee is not
   told how many fit, so max is without use. */
s32 func_001CE870(World *world, s128 from, s128 to, s32 *found, s32 max, f32 margin) {
    s32 count = 0;

    if (world->tree != NULL) {
        s32 *end;

        __asm__ volatile("vsqd.xyzw $vf1,(--$vi14)\n\tvsqd.xyzw $vf2,(--$vi14)");
        __asm__ volatile("qmtc2 %0,$vf13\n\tqmtc2 %1,$vf14" : : "r"(from), "r"(to));
        set_i(0.5f);
        __asm__ volatile("vadd.xyzw $vf1,$vf14,$vf13\n\t"
                         "vsub.xyzw $vf2,$vf14,$vf13\n\t"
                         "vmuli.xyzw $vf1,$vf1,I\n\t"
                         "vmuli.xyzw $vf2,$vf2,I");
        set_i(margin + 0.0009765625f);
        __asm__ volatile("vabs.xyzw $vf2,$vf2\n\tvaddi.xyzw $vf2,$vf2,I");
        end = func_001CE7B0(world->tree, found);
        __asm__ volatile("vlqi.xyzw $vf2,($vi14++)\n\tvlqi.xyzw $vf1,($vi14++)");
        count = end - found;
    }
    return count;
}
