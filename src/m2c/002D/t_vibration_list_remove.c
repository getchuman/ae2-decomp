#include "common.h"

typedef struct Node { struct Node *next; } Node;
typedef struct { s32 a, b; Node *first; } List;

void t_vibration_list_remove(List *arg0, Node *arg1) {
    Node *p = arg0->first;

    if (p == NULL) {
        return;
    }
    if (p == arg1) {
        arg0->first = p->next;
        return;
    }
    while (p->next != arg1) {
        if (p->next == NULL) {
            return;
        }
        p = p->next;
    }
    p->next = arg1->next;
}
