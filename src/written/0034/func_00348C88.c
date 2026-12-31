#include "common.h"

typedef struct {
    s128 name, bone;
    s32 type;
    u8 pad[12];
    s128 transform[4];
    union { s128 scale; s32 values[4]; } local;
} Part;

extern u8 D_00503330[], D_00503670[], D_00503CB0[];
s32 motion_bone_matrix(s32, s128);
void func_001D3118(void *, s128, void *, s32, s64);

/* A matrix that only scales */
static inline void scale_matrix(s128 *m, s128 scale)
{
    __asm__ volatile("vsqd.xyzw $vf13,(--$vi14)\n\tvsqd.xyzw $vf14,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(scale));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.x $vf14,$vf13\n\tsqc2 $vf14,0(%0)\n\t"
                     "vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.y $vf14,$vf13\n\tsqc2 $vf14,16(%0)\n\t"
                     "vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.z $vf14,$vf13\n\tsqc2 $vf14,32(%0)\n\t"
                     "sqc2 $vf0,48(%0)" : : "r"(m));
    __asm__ volatile("vlqi.xyzw $vf14,($vi14++)\n\tvlqi.xyzw $vf13,($vi14++)");
}

/* mat_mul of vu0.h with the addresses of the target and of the second matrix in registers */
static inline void compose(s128 *to, s128 *a, s128 *b)
{
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" : : "m"(a[0]), "m"(a[1]), "m"(a[2]), "m"(a[3]));
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(b));
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w\n\tvmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w\n\tvmulax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\tvmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf7,$vf4,$vf7w\n\tvmulax.xyzw ACC,$vf1,$vf8x\n\tvmadday.xyzw ACC,$vf2,$vf8y\n\tvmaddaz.xyzw ACC,$vf3,$vf8z\n\tvmaddw.xyzw $vf8,$vf4,$vf8w" );
    __asm__ volatile("sqc2 $vf5,0(%0)\n\tsqc2 $vf6,16(%0)\n\tsqc2 $vf7,32(%0)\n\tsqc2 $vf8,48(%0)" : : "r"(to));
}

void func_00348C88(s32 id, Part *part, s32 a, s32 b)
{
    s128 matrix[4];

    if (part->local.values[3]) {
        scale_matrix(matrix, part->local.scale);
        compose(matrix, part->transform, matrix);
    } else {
        s128 *copy = matrix;
        __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3"
                         : : "m"(part->transform[0]), "m"(part->transform[1]), "m"(part->transform[2]), "m"(part->transform[3]), "r"(copy));
        __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf2,16(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(copy) : "memory");
    }
    {
        s128 *bone = (s128 *)motion_bone_matrix(id, part->bone);
        compose(matrix, bone, matrix);
    }
    switch (part->type) {
    case 0: func_001D3118(D_00503330, 0, matrix, a, b); break;
    case 1: func_001D3118(D_00503670, 0, matrix, a, b); break;
    case 2: func_001D3118(D_00503CB0, 0, matrix, a, b); break;
    }
}
