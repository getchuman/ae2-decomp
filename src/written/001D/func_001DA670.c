#include "mmi.h"

typedef struct Node {
    s128 unk, name;
    u8 pad[0x28];
    struct Node *next;
} Node;

extern Node *D_00536534;

s32 func_001DA670(s128 name, Node **out, s32 capacity)
{
    Node *node = D_00536534;
    s32 count = 0;

    if (!capacity) return 0;
    if (node) {
        do {
            if (vec_is_zero(name) || vec_equal(node->name, name)) {
                *out++ = node;
                if (++count == capacity) break;
            }
            node = node->next;
        } while (node);
    }
    return count;
}
