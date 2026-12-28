#ifndef ANIM_MATRIX_H
#define ANIM_MATRIX_H
#include "anim_track.h"

typedef struct {
    s128 row[4];
} BoneMatrix;

#define BONE_MATRICES ((BoneMatrix *)0x70000000)

static inline BoneMatrix *parent_matrix(s32 index) {
    BoneMatrix *base = BONE_MATRICES;
    return &base[index];
}

static inline void load_local(BoneMatrix *m) {
    __asm__ volatile("lqc2 $vf1,%0" : : "m"(m->row[0]));
    __asm__ volatile("lqc2 $vf2,%0" : : "m"(m->row[1]));
    __asm__ volatile("lqc2 $vf3,%0" : : "m"(m->row[2]));
    __asm__ volatile("lqc2 $vf4,%0" : : "m"(m->row[3]));
}

static inline void load_parent(BoneMatrix *m) {
    __asm__ volatile("lqc2 $vf5,%0" : : "m"(m->row[0]));
    __asm__ volatile("lqc2 $vf6,%0" : : "m"(m->row[1]));
    __asm__ volatile("lqc2 $vf7,%0" : : "m"(m->row[2]));
    __asm__ volatile("lqc2 $vf8,%0" : : "m"(m->row[3]));
}

static inline void store_product(BoneMatrix *m) {
    __asm__ volatile("sqc2 $vf9,%0" : "=m"(m->row[0]));
    __asm__ volatile("sqc2 $vf10,%0" : "=m"(m->row[1]));
    __asm__ volatile("sqc2 $vf11,%0" : "=m"(m->row[2]));
    __asm__ volatile("sqc2 $vf12,%0" : "=m"(m->row[3]));
}

#define BONE_ROW(dest, src, a, b, c, d) \
    __asm__ volatile("vmulax.xyzw ACC,$vf" #a ",$vf" #src "x\n\t" \
                     "vmadday.xyzw ACC,$vf" #b ",$vf" #src "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf" #c ",$vf" #src "z\n\t" \
                     "vmaddw.xyzw $vf" #dest ",$vf" #d ",$vf" #src "w")

static inline void compose_bone(void) {
    BONE_ROW(9, 1, 5, 6, 7, 8);
    BONE_ROW(10, 2, 5, 6, 7, 8);
    BONE_ROW(11, 3, 5, 6, 7, 8);
    BONE_ROW(12, 4, 5, 6, 7, 8);
}

static inline void store_bone(BoneMatrix *m) {
    __asm__ volatile("sqc2 $vf5,%0" : "=m"(m->row[0]));
    __asm__ volatile("sqc2 $vf6,%0" : "=m"(m->row[1]));
    __asm__ volatile("sqc2 $vf7,%0" : "=m"(m->row[2]));
    __asm__ volatile("sqc2 $vf8,%0" : "=m"(m->row[3]));
}

#undef BONE_ROW
#endif
