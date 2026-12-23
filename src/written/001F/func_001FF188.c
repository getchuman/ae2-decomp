#include "common.h"
typedef struct Node Node;
struct Node { u8 pad[0x104]; Node *next; u8 pad2[4]; s32 unk10C; u8 pad3[0x14]; s32 (*unk124)(Node *); };

s32 func_001FF188(Node *node) {
    while (1) {
        s32 result = 5;
        Node *next = node->next;
        node = next;
        if (next == NULL) {
            return result;
        }
        if (next->unk124 != NULL && next->unk10C == 0) {
            return next->unk124(next);
        }
    }
}
