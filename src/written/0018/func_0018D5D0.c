#include "mmi.h"

typedef struct { s128 name; s32 active; } Item;
extern Item D_003B6790[];

Item *func_0018D5D0(s128 name) {
    Item *p = D_003B6790;
    while (p->active) {
        if (vec_equal(p->name, name)) return p;
        p++;
    }
    return NULL;
}
