#include "common.h"

typedef struct Node {
    u8 pad[0x98];
    struct Node *next;
} Node;

extern Node *D_00536544;

void func_001DB138(void) {
    s32 i = 0;
    Node *node = D_00536544;

    while (node) {
        /* Only the check for a divisor of five survives. The dividend and use are unknown. */
        s32 index __attribute__((unused)) = i++ % 5;

        node = node->next;
    }
}
