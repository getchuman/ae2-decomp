#include "common.h"

typedef struct {
    s128 name, bone;
    s32 type;
    u8 pad[12];
    s128 transform[4];
    union { s128 scale; s32 values[4]; } local;
} Part;

extern u8 D_00503330[], D_00503670[], D_00503CB0[];
s32 func_00343410(s32, s128);
void func_001D3118(void *, s128, void *, s32, s32);

static inline void scale_matrix(s128 *matrix, s128 scale)
{
    register s128 *m __asm__("$3") = matrix;
    __asm__ volatile("vsqd.xyzw $vf13,(--$vi14)\n\tvsqd.xyzw $vf14,(--$vi14)");
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(scale));
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.x $vf14,$vf13\n\tsqc2 $vf14,0(%0)" : : "r"(m) : "memory");
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.y $vf14,$vf13\n\tsqc2 $vf14,16(%0)" : : "r"(m) : "memory");
    __asm__ volatile("vsub.xyzw $vf14,$vf0,$vf0\n\tvmove.z $vf14,$vf13\n\tsqc2 $vf14,32(%0)" : : "r"(m) : "memory");
    __asm__ volatile("sqc2 $vf0,48(%0)" : : "r"(m) : "memory");
    __asm__ volatile("vlqi.xyzw $vf14,($vi14++)\n\tvlqi.xyzw $vf13,($vi14++)");
}

/* Matching device: like mat_mul, with distinct copies of the stack address for input and output. */
#define compose(left, matrix, reg) do { \
    register s128 *dest __asm__("$3") = matrix; \
    register s128 *src __asm__(reg) = matrix; \
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3" \
                     : : "m"((left)[0]), "m"((left)[1]), "m"((left)[2]), "m"((left)[3]), "r"(dest), "r"(src)); \
    __asm__ volatile("lqc2 $vf5,0(%0)\n\tlqc2 $vf6,16(%0)\n\tlqc2 $vf7,32(%0)\n\tlqc2 $vf8,48(%0)" : : "r"(src)); \
    __asm__ volatile("vmulax.xyzw ACC,$vf1,$vf5x\n\tvmadday.xyzw ACC,$vf2,$vf5y\n\tvmaddaz.xyzw ACC,$vf3,$vf5z\n\tvmaddw.xyzw $vf5,$vf4,$vf5w\n\tvmulax.xyzw ACC,$vf1,$vf6x\n\tvmadday.xyzw ACC,$vf2,$vf6y\n\tvmaddaz.xyzw ACC,$vf3,$vf6z\n\tvmaddw.xyzw $vf6,$vf4,$vf6w\n\tvmulax.xyzw ACC,$vf1,$vf7x\n\tvmadday.xyzw ACC,$vf2,$vf7y\n\tvmaddaz.xyzw ACC,$vf3,$vf7z\n\tvmaddw.xyzw $vf7,$vf4,$vf7w\n\tvmulax.xyzw ACC,$vf1,$vf8x\n\tvmadday.xyzw ACC,$vf2,$vf8y\n\tvmaddaz.xyzw ACC,$vf3,$vf8z\n\tvmaddw.xyzw $vf8,$vf4,$vf8w" ); \
    __asm__ volatile("sqc2 $vf5,0(%0)\n\tsqc2 $vf6,16(%0)\n\tsqc2 $vf7,32(%0)" : : "r"(dest) : "memory"); \
    __asm__ volatile("sqc2 $vf8,48(%0)" : : "r"(dest) : "memory"); \
} while (0)

void func_00348C88(s32 id, Part *part, s32 a, s32 b)
{
    s128 matrix[4];

    if (part->local.values[3]) {
        register s128 *to __asm__("$3") = matrix;
        scale_matrix(to, part->local.scale);
        compose(part->transform, matrix, "$2");
    } else {
        register s128 *copy __asm__("$2") = matrix;
        __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3"
                         : : "m"(part->transform[0]), "m"(part->transform[1]), "m"(part->transform[2]), "m"(part->transform[3]), "r"(copy));
        __asm__ volatile("sqc2 $vf1,0(%0)\n\tsqc2 $vf2,16(%0)\n\tsqc2 $vf3,32(%0)\n\tsqc2 $vf4,48(%0)" : : "r"(copy) : "memory");
    }
    {
        s128 *bone = (s128 *)func_00343410(id, part->bone);
        compose(bone, matrix, "$4");
    }
    switch (part->type) {
    case 0: func_001D3118(D_00503330, 0, matrix, a, b); break;
    case 1: func_001D3118(D_00503670, 0, matrix, a, b); break;
    case 2: func_001D3118(D_00503CB0, 0, matrix, a, b); break;
    }
}
