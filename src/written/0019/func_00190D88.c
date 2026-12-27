#include "common.h"

typedef struct {
    s32 state;
    s32 id;
    u8 pad[56];
} Slot;

typedef struct {
    s32 active;
    u8 pad[412];
    Slot slots[2];
} Entry;

extern Entry *D_00534598;

Slot *func_00190D88(s32 index) {
    Slot *p = D_00534598[index].slots;
    s32 i;
    for (i = 0; i < 2; i++, p++) {
        if (!p->state) {
            return p;
        }
    }
    return D_00534598[index].slots;
}
