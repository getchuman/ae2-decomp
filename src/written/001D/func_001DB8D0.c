#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B2708(s32, s128);

extern void *D_00536550;
extern void *D_00536554;
extern s32 D_00536558;

typedef struct Node {
    struct Node *next;
    s128 key;
} Node;

void func_001DB8D0(Node *item) {
    Node *cur;
    register Node *head __asm__("$2");

    func_001B2708(D_00536558, item->key);
    head = D_00536554;
    cur = head;
    if (head == item) {
        D_00536554 = item->next;
    } else {
        while (cur->next != item) {
            cur = cur->next;
        }
        cur->next = item->next;
    }
    item->next = D_00536550;
    D_00536550 = item;
}
