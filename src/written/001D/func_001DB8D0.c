#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001B2708(s32, s128);

typedef struct Node {
    struct Node *next;
    s128 key;
} Node;
extern Node *D_00536550;
extern Node *D_00536554;
extern s32 D_00536558;

void func_001DB8D0(Node *item) {
    Node *prev;

    func_001B2708(D_00536558, item->key);
    if (D_00536554 == item) {
        D_00536554 = item->next;
    } else {
        for (prev = D_00536554; prev->next != item; prev = prev->next) {
        }
        prev->next = item->next;
    }
    item->next = D_00536550;
    D_00536550 = item;
}
