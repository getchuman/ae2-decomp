#include "mmi.h"

typedef struct {
    s128 key;
    u8 rest[0x210];
} Item;
typedef struct {
    u8 pad[0xC0];
    s16 count;
    Item *items;
} List;

Item *func_00281150(List *list, s128 key) {
    s32 i = 0;
    s32 count = list->count;

    if (count > 0) {
        Item *item = list->items;
        do {
            if (vec_equal(key, item->key)) return item;
            item++;
        } while (++i < count);
    }
    return NULL;
}
