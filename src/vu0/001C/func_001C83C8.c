#include "common.h"
#include "mmi.h"

typedef struct { s8 used; s8 item; s8 kind; s8 pad[9]; } Slot;
typedef struct { s128 name; s32 pad[72]; } Item;
extern Slot D_00552790[];
extern Item D_0054DB90[];

s32 func_001C83C8(s128 name, s32 kind) {
    s32 all = vec_is_zero(name);
    s32 i;
    Slot *slot = D_00552790;

    for (i = 0; i < 16; i++, slot++) {
        Item *item = &D_0054DB90[slot->item];

        if (all || (slot->kind == kind && vec_equal(item->name, name))) {
            slot->used = 0;
        }
    }
    return 0;
}
