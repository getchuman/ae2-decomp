#include "script_stack.h"

typedef struct Node {
    struct Node *next;
    s128 name;
    s32 a, b, active, count;
    s128 value;
    s128 current;
    s128 initial;
} Node;

extern Node *D_00536550;
extern Node *D_00536554;
extern s32 D_00536558;
extern ScriptValue D_00510B90;
void func_001B2608(s32, s128, Node *);

Node *func_001DB850(s128 name, s128 value, s32 a, s32 b)
{
    Node *node = D_00536550;

    D_00536550 = node->next;
    node->next = D_00536554;
    D_00536554 = node;
    node->name = name;
    node->a = a;
    node->b = b;
    node->active = b != 0;
    node->count = 0;
    node->value = value;
    node->current = 0;
    node->initial = D_00510B90.q;
    func_001B2608(D_00536558, name, node);
    return node;
}
