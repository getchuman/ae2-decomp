#include "common.h"
typedef struct Node Node;
struct Node { u8 pad[0x104]; Node *next; u8 pad2[4]; s32 unk10C; u8 pad3[0x10]; s32 (*unk120)(Node *); };

s32 func_001FF128(Node *node) {
    while (1) {
        s32 result = 5;
        Node *next = node->next;
        node = next;
        if (next == NULL) {
            return result;
        }
        if (next->unk120 != NULL && next->unk10C == 0) {
            return next->unk120(next);
        }
    }
}
