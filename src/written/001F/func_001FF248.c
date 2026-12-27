#include "common.h"

typedef struct Node Node;
struct Node {
    u8 pad[0x104];
    Node *next;
    s32 reserved;
    s32 blocked;
    u8 pad2[0x1C];
    s32 (*callback)(Node *, void *);
};

s32 func_001FF248(Node *node, void *arg) {
    Node *next;
    while (1) {
        next = node->next;
        node = next;
        if (!next) {
            return 5;
        }
        if (next->callback && !next->blocked) {
            return next->callback(next, arg);
        }
    }
}
