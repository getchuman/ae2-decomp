#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef struct Node { struct Node *next; } Node;
#define Fn(p, o) (*(Node **) ((s32) (p) + (o)))

void t_camquake_list_remove(Node *arg0, Node *arg1) {
    Node *before = Fn(arg0, 0x20);

    if (before == NULL) {
        return;
    }
    if (before == arg1) {
        Fn(arg0, 0x20) = before->next;
        return;
    }
    while (before->next != arg1) {
        if (before->next == NULL) {
            return;
        }
        before = before->next;
    }
    before->next = arg1->next;
}
