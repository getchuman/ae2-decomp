#include "common.h"

typedef union {
    struct {
        u16 code;
        u16 id;
    } key;
    s128 value;
} Command;

extern Command *D_005344E0;
extern s32 D_00536338;

void sprite_list_sort(void) {
    s32 i, j, index;
    s32 count = D_00536338;
    s32 id;
    s128 smallest;
    Command *p;
    for (i = 0; i < count - 1; i++) {
        id = D_005344E0[i].key.id;
        index = i;
        smallest = 0;
        p = D_005344E0 + i + 1;
        for (j = i + 1; j < count; j++, p++) {
            if (p->key.id < id) {
                smallest = p->value;
                id = p->key.id;
                index = j;
            }
        }
        if (index != i) {
            s128 old = D_005344E0[i].value;
            D_005344E0[i].value = smallest;
            D_005344E0[index].value = old;
        }
    }
}
