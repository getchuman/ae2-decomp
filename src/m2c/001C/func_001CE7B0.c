#include "common.h"
#include "m2c_macros.h"

typedef struct TreeNode {
    s128 center;
    s128 size;
    s32 value;
    struct TreeNode *child[3];
} TreeNode;
static inline s32 near_node(TreeNode *n) {
    s32 f;
    __asm__ volatile("lqc2 $vf13,0(%0)\n\tlqc2 $vf14,16(%0)" : : "r"(n));
    __asm__ volatile("vsub.xyzw $vf13,$vf13,$vf1\n\tvsub.xyzw $vf15,$vf0,$vf0\n\tvadd.xyzw $vf14,$vf14,$vf2\n\tvabs.xyzw $vf13,$vf13\n\tvsub.xyzw $vf13,$vf13,$vf14\n\tvclipw.xyzw $vf13,$vf15\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\tvnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(f));
    return (f & 0x15) == 0;
}
s32 *func_001CE7B0(TreeNode *n, s32 *out) {
    TreeNode *next;
    for (;;) {
        if (!near_node(n)) return out;
        if (n->value != 0) {
            *out++ = n->value;
        }
        if (n->child[0] != 0) {
            if (n->child[1] != 0) {
                out = func_001CE7B0(n->child[0], out);
                n = n->child[1];
            } else {
                n = n->child[0];
            }
        } else if (n->child[1] != 0) {
            n = n->child[1];
        } else {
            next = n->child[2];
            n = next;
            if (next == 0) return out;
        }
    }
}
