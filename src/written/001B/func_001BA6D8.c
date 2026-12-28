#include "common.h"

typedef struct Node {
    u32 key;
    s32 size;
    u32 pad;
    struct Node *next;
} Node;

typedef struct {
    Node *top;
    u32 pad[3];
    Node head;
} Queue;

void func_001BA6D8(Queue *queue, s128 *source, s32 size, u32 key) {
    /* Matching device: retain the node and list cursors in t0, a1 and a0. */
    register Node *node __asm__("$8") = queue->top;
    s32 count = size >> 4;
    s32 i;
    s128 *dest;
    register Node *prev __asm__("$5");
    register Node *p __asm__("$4");

    node->size = size;
    node->key = key;
    /* Finish the header before forming the payload address. */
    __asm__("" : "+r"(node) : "m"(node->key));
    dest = (s128 *)(node + 1);
    for (i = 0; i < count; i++) {
        dest[i] = source[i];
    }

    prev = &queue->head;
    /* Keep the head-relative load through a1. */
    __asm__("" : "+r"(prev));
    p = prev->next;
    queue->top += count + 1;
    if (p) {
        do {
            if (key < p->key) {
                node->next = p;
                prev->next = node;
                return;
            }
            prev = p;
            p = prev->next;
        } while (p);
    }
    prev->next = node;
    node->next = 0;
}
