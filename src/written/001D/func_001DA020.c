#include "common.h"

typedef struct Node {
    u8 pad[0x48];
    struct Node *next;
} Node;

extern Node *D_00536534;
extern Node *D_00536538;

void func_001DA020(Node *node) {
    Node *prev;

    if (D_00536534 == node) {
        D_00536534 = node->next;
    } else {
        prev = D_00536534;
        while (prev->next != node) {
            prev = prev->next;
        }
        prev->next = node->next;
    }
    node->next = D_00536538;
    D_00536538 = node;
}
