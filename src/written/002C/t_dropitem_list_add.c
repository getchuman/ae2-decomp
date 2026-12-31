#include "common.h"
#include "m2c_macros.h"

typedef struct Node { struct Node *next; } Node;

s32 t_dropitem_list_add(s32 arg0, Node *item) {
    Node *head = M2C_FIELD(arg0, Node **, 8);
    Node *p = head;
    Node *next;

    while (p != NULL) {
        next = p->next;
        if (p == item) {
            return 1;
        }
        p = next;
    }
    item->next = head;
    M2C_FIELD(arg0, Node **, 8) = item;
    return 0;
}
