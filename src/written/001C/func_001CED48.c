#include "common.h"

typedef struct Node {
    s32 color;
    u8 pad4[0x1C];
    s32 *data;
    struct Node *left;
    struct Node *next;
    struct Node *same;
} Node;
void func_001CE9B0(Node *, s32);

void func_001CED48(s32 *counts, Node *node, s32 depth) {
    if (node == 0) {
        return;
    }
    counts[depth]++;
    if (node->data != 0) {
        func_001CE9B0(node, 0x80808080);
    }
    func_001CED48(counts, node->same, depth);
    func_001CED48(counts, node->left, depth + 1);
    func_001CED48(counts, node->next, depth + 1);
}
