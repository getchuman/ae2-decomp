#include "common.h"
#include "m2c_macros.h"

typedef struct TreeNode {
    s128 center;
    s128 size;
    s32 value;
    struct TreeNode *child[3];
} TreeNode;
static inline s32 near_node(TreeNode *n, s128 p, f32 r) {
    u32 f;
    __asm__ volatile("qmtc2 %0,$vf13" : : "r"(p));
    __asm__ volatile("qmtc2 %0,$vf14" : : "r"(n->center));
    __asm__ volatile("qmtc2 %0,$vf15" : : "r"(n->size));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(r));
    __asm__ volatile("vsub.xyzw $vf13,$vf13,$vf14\n\tvmuli.xyzw $vf14,$vf0,I\n\tvabs.xyzw $vf13,$vf13\n\tvsub.xyzw $vf13,$vf13,$vf15\n\tvclipw.xyzw $vf13,$vf14\n\tvnop\n\tvnop\n\tvnop\n\tvnop\n\tvnop");
    __asm__ volatile("cfc2 %0,$vi18" : "=r"(f));
    return (f & 0x15) == 0;
}
s32 *func_001CE660(TreeNode *n, s128 p, f32 r, s32 *out, s32 *end) {
    if (out == end || !near_node(n, p, r)) return out;
        if (n->value != 0) {
            *out++ = n->value;
        }
        if (n->child[2] != 0) out = func_001CE660(n->child[2], p, r, out, end);
        if (n->child[0] != 0) out = func_001CE660(n->child[0], p, r, out, end);
        if (n->child[1] != 0) out = func_001CE660(n->child[1], p, r, out, end);
    return out;
}
