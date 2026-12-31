#include "common.h"
#include "mmi.h"

typedef struct { s128 name; s32 used; s32 pad[3]; } Item;

Item *model_pack_item_find(s128 arg0, Item *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++, arg1++) {
        if (arg1->used != 0 && vec_equal(arg0, arg1->name)) {
            return arg1;
        }
    }
    return NULL;
}
