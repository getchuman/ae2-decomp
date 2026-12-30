#include "common.h"

typedef struct {
    u8 pad0[0xE4];
    s32 id;
    u8 padE8[0x48];
} Item; /* size 0x130 */
typedef struct {
    u8 pad0[0x1A70];
    Item *items;
    s32 count;
    u8 pad1A78[0x1A8];
    Item none;
} Items;

Item *func_002F5688(Items *self, s32 id) {
    Item *item = self->items;
    s32 i;

    if (id < 0) {
        return &self->none;
    }
    for (i = 0; i < self->count; i++, item++) {
        if (item->id == id) {
            break;
        }
    }
    return i != self->count ? item : &self->none;
}
