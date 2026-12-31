#include "common.h"

typedef struct Node {
    u32 key;
    s32 size;
    u32 pad;
    struct Node *next;
} Node;

typedef struct {
    s32 top; /* address of the next free Node; as a number, because the game reads it again after filling the node */
    u32 pad[3];
    Node head;
} Queue;

void func_001BA6D8(Queue *queue, s128 *source, s32 size, u32 key) {
    Node *node;
    s32 count;
    s32 i;
    s128 *dest;
    Node *prev;
    Node *p;

    node = (Node *) queue->top;
    node->key = key;
    node->size = size;
    count = size >> 4;
    dest = (s128 *) (node + 1);
    for (i = 0; i < count; i++) {
        dest[i] = source[i];
    }
    queue->top += (count + 1) * 16;
    prev = &queue->head;
    while ((p = prev->next) != 0) {
        if (key < p->key) {
            node->next = p;
            prev->next = node;
            return;
        }
        prev = p;
    }
    prev->next = node;
    node->next = 0;
}
