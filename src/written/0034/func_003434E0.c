#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536720;

/* The caller has put the parent transform in vf9 through vf12. */
#define TRANSFORM(out, in) \
    __asm__ volatile("vmulax.xyzw ACC,$vf9,$vf" #in "x\n\t" \
                     "vmadday.xyzw ACC,$vf10,$vf" #in "y\n\t" \
                     "vmaddaz.xyzw ACC,$vf11,$vf" #in "z\n\t" \
                     "vmaddw.xyzw $vf" #out ",$vf12,$vf" #in "w")

static inline void apply_parent(s128 *matrix) {
    __asm__ volatile("lqc2 $vf1,%0\n\tlqc2 $vf2,%1\n\tlqc2 $vf3,%2\n\tlqc2 $vf4,%3"
        : : "m"(matrix[0]), "m"(matrix[1]), "m"(matrix[2]), "m"(matrix[3]));
    TRANSFORM(5, 1);
    TRANSFORM(6, 2);
    TRANSFORM(7, 3);
    TRANSFORM(8, 4);
    __asm__ volatile("sqc2 $vf5,%0\n\tsqc2 $vf6,%1\n\tsqc2 $vf7,%2\n\tsqc2 $vf8,%3"
        : "=m"(matrix[0]), "=m"(matrix[1]), "=m"(matrix[2]), "=m"(matrix[3]));
}

void func_003434E0(int model, int root) {
    /* Matching device: pin the two indices and keep the parent lookup inside the loop. */
    u8 list[64];
    int i;
    register int j __asm__("$6");
    register int k __asm__("$4");
    register int limit __asm__("$9");
    register int count __asm__("$10") = 1;
    register u8 *items __asm__("$4");
    s128 *mat;
    u8 *node;
    register u8 *tree __asm__("$13") = M2C_FIELD(D_00536720 + (model << 6), u8 **, 0x14);
    list[0] = root;
    i = root + 1;
    items = tree + 16;
    limit = M2C_FIELD(tree, s32 *, 8);
    if (i >= limit) return;
    mat = (s128 *)0x70000000 + 4 * i;
    node = (u8 *)(i * 80 + (s32)items);
    do {
        j = 0;
        if (count > 0) {
            register u8 *curr __asm__("$8") = node;
            register s128 *matrix __asm__("$4") = mat;
            do {
                register u8 *item __asm__("$2") = list + j++;
                __asm__("" : "+r"(curr) : "r"(j) : "memory");
                if (M2C_FIELD(curr, s8 *, 0x11) == *item) {
                    register u8 *entries __asm__("$5");
                    apply_parent(matrix);
                    __asm__("" : : "r"(count) : "$5");
                    k = 0;
                    entries = list;
                    for (; k < count; k++) {
                        if (entries[k] == i) {
                            limit = M2C_FIELD(tree, s32 *, 8);
                            goto next;
                        }
                    }
                    {
                        register u8 *slot __asm__("$2") = entries + k;
                        *slot = i;
                    }
                    count++;
                    limit = M2C_FIELD(tree, s32 *, 8);
                    break;
                }
            } while (j < count);
        }
    next:
        i++;
        mat += 4;
        node += 80;
    } while (i < limit);
}
