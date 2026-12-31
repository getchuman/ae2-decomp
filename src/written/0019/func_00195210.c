#include "common.h"
#include "version.h"

typedef struct {
    u8 pad[0x38];
    s32 count;
    u8 rest[BY_VERSION(0x14, 0x4)];
} Group;

typedef struct {
    u8 pad[16];
    s32 capacity;
} Header;

typedef struct {
    u8 data[0xE0];
} Item;

typedef struct {
    s32 pad;
    Item *items;
    Header *header;
    u8 padC[0x20];
    s32 group;
    u8 pad30[BY_VERSION(0x40, 0x38)];
    s32 count;
} Pool;

extern Group D_003DCEE0[];
extern s32 D_0053479C;
Pool *func_00195048(s128);
void *heap_alloc(u32, void *, s32);

Item *func_00195210(s128 key) {
    Pool *p = func_00195048(key);
    Group *g = &D_003DCEE0[p->group];
    Item *item;

    if (!p->count) {
        p->items = heap_alloc(p->header->capacity * sizeof(Item), p->header, D_0053479C);
    }
    item = &p->items[p->count];
    g->count++;
    p->count++;
    return item;
}
