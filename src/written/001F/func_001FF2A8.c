#include "common.h"

typedef union {
    s128 value;
    s32 words[4];
} Key;

typedef struct Node {
    s128 key;
    s128 vector;
    s32 state;
    s32 *data;
    struct Node *next;
} Node;

extern Node *D_005365D4;
extern Node *D_005365D8;

void func_001FF2A8(s32 *p) {
    s32 i, j;
    s32 count = *p++;
    Node *node;
    Key key;

    for (i = 0; i < count; i++) {
        /* Match the initialization block before walking the payload. */
        do {
            key.words[0] = *p++;
            key.words[1] = *p++;
            key.words[2] = *p++;
            key.words[3] = *p++;
            node = D_005365D4;
            D_005365D4 = node->next;
            node->key = key.value;
            node->vector = 0;
            node->state = 0;
            node->data = p;
            node->next = D_005365D8;
            D_005365D8 = node;
        } while (0);
        p++;
        for (j = 0; j < 9; j++) {
            p += *p + 1;
        }
    }
}
