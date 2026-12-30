#include "common.h"

typedef struct {
    s32 x, y, z;
} Entry;

typedef struct {
    s128 name;
    s32 state;
    void *data;
    s32 unk18;
    s32 slot;
} Item;

typedef struct {
    s32 state;
    s32 handle;
    s32 slots;
    s32 heap;
    Item *items;
    s32 count;
    u8 *buffer;
    u8 *used;
} Group;

extern s32 D_00535F40, D_00535F44, D_00535F48;
extern s32 D_00535F4C;
extern Entry D_005FF210[];
extern Item D_005FF340[];
extern Group D_005FF240[];
extern char D_00526900[];
void func_00187ED0(s32);
s32 func_00188190(s32);
void func_001883C8(s32, s128, void *, void (*)(s32, Item *), Item *);
void *func_001A3868(s32, char *, s32);
void func_001A3BC0(void *, s32);
void func_003428D8(s32);
void func_00347BD8(s32);
void func_0034BB18(s32);
void func_003505E0(void);
void func_003506E0(void *);
void func_00350968(s32);
s32 func_00350EB8(s32);
void func_00350FE0(Item *);
void func_00351058(Item *);
void func_00351068(void);
void func_003510E8(s32);
void func_00351338(s32, Item *);

void func_00350598(void) {
    D_005FF210[D_00535F4C].x = D_00535F40;
    D_005FF210[D_00535F4C].y = D_00535F44;
    D_005FF210[D_00535F4C].z = D_00535F48;
    D_00535F4C++;
}

s32 func_003512F0(Group *group, s32 item) {
    s8 *used = (s8 *) group->used;
    s32 slots = group->slots;
    s32 i;

    for (i = 0; i < slots; i++, used++) {
        if (*used == 0) {
            *used = item | 0x80;
            return i;
        }
    }
    return -1;
}

void func_003513B8(void) {
    int i, j, pending;
    s32 count;
    Group *group;
    Item *item;

    for (i = 0; i < 8; ++i) {
        if (D_005FF340[i].state == 6) func_00350FE0(&D_005FF340[i]);
    }
    pending = 0;
    for (i = 0; i < 8; ++i) {
        if (D_005FF340[i].state == 5) {
            ++pending;
            func_00351058(&D_005FF340[i]);
        }
    }
    if (pending > 0) func_00351068();
    for (i = 0; i < 8; ++i) {
        group = &D_005FF240[i];
        count = 0;
        if (!group->state) continue;
        item = group->items;
        for (j = 0; j < group->count; ++j, ++item) {
            if (!item->state) continue;
            if (!group->buffer)
                group->buffer = func_001A3868(func_00188190(group->handle) * group->slots, D_00526900, group->heap);
            if (item->state == 1) {
                int slot;
                slot = func_003512F0(group, j);
                if (slot >= 0) {
                    item->slot = slot;
                    item->data = group->buffer + func_00188190(group->handle) * slot;
                    func_001883C8(group->handle, item->name, item->data, func_00351338, item);
                    item->state = 2;
                }
            }
            if (item->state == 3) {
                func_00350598();
                func_00350968((i << 16) | j | 0x01000000);
                func_003506E0(item->data);
                func_003505E0();
                item->state = 4;
            }
            if (item->state == 6) {
                int id;

                if (item->slot != -1) group->used[item->slot] = 0;
                ++count;
                id = (i << 16) | j | 0x01000000;
                func_0034BB18(id);
                func_003428D8(id);
                func_00347BD8(id);
                item->name = 0;
                item->slot = -1;
                item->state = 0;
                item->data = NULL;
                item->unk18 = 0;
            }
            if (item->state == 5) func_00351058(item);
        }
        if (count) func_003510E8(i);
        if (group->state == 2 && !func_00350EB8(i)) {
            func_00187ED0(group->handle);
            func_001A3BC0(group->items, group->heap);
            func_001A3BC0(group->used, group->heap);
            if (group->buffer) func_001A3BC0(group->buffer, group->heap);
            group->state = 0;
        }
    }
}
