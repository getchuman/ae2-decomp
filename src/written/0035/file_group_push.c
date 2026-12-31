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
void cdpack_close(s32);
s32 cdpack_largest_size(s32);
void cdpack_file_read_named(s32, s128, void *, void (*)(s32, Item *), Item *);
void *heap_alloc(s32, char *, s32);
void heap_free(void *, s32);
void motions_free_group(s32);
void models_free_group(s32);
void textures_free_group(s32);
void file_group_pop(void);
void model_file_read(void *);
void load_group_set(s32);
s32 func_00350EB8(s32);
void model_loaded_free(Item *);
void func_00351058(Item *);
void model_loaded_read_all(void);
void model_pack_read_all(s32);
void model_pack_file_done(s32, Item *);

void file_group_push(void) {
    D_005FF210[D_00535F4C].x = D_00535F40;
    D_005FF210[D_00535F4C].y = D_00535F44;
    D_005FF210[D_00535F4C].z = D_00535F48;
    D_00535F4C++;
}

s32 model_pack_slot_take(Group *group, s32 item) {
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

void model_packs_update(void) {
    int i, j, pending;
    s32 count;
    Group *group;
    Item *item;

    for (i = 0; i < 8; ++i) {
        if (D_005FF340[i].state == 6) model_loaded_free(&D_005FF340[i]);
    }
    pending = 0;
    for (i = 0; i < 8; ++i) {
        if (D_005FF340[i].state == 5) {
            ++pending;
            func_00351058(&D_005FF340[i]);
        }
    }
    if (pending > 0) model_loaded_read_all();
    for (i = 0; i < 8; ++i) {
        group = &D_005FF240[i];
        count = 0;
        if (!group->state) continue;
        item = group->items;
        for (j = 0; j < group->count; ++j, ++item) {
            if (!item->state) continue;
            if (!group->buffer)
                group->buffer = heap_alloc(cdpack_largest_size(group->handle) * group->slots, D_00526900, group->heap);
            if (item->state == 1) {
                int slot;
                slot = model_pack_slot_take(group, j);
                if (slot >= 0) {
                    item->slot = slot;
                    item->data = group->buffer + cdpack_largest_size(group->handle) * slot;
                    cdpack_file_read_named(group->handle, item->name, item->data, model_pack_file_done, item);
                    item->state = 2;
                }
            }
            if (item->state == 3) {
                file_group_push();
                load_group_set((i << 16) | j | 0x01000000);
                model_file_read(item->data);
                file_group_pop();
                item->state = 4;
            }
            if (item->state == 6) {
                int id;

                if (item->slot != -1) group->used[item->slot] = 0;
                ++count;
                id = (i << 16) | j | 0x01000000;
                textures_free_group(id);
                motions_free_group(id);
                models_free_group(id);
                item->name = 0;
                item->slot = -1;
                item->state = 0;
                item->data = NULL;
                item->unk18 = 0;
            }
            if (item->state == 5) func_00351058(item);
        }
        if (count) model_pack_read_all(i);
        if (group->state == 2 && !func_00350EB8(i)) {
            cdpack_close(group->handle);
            heap_free(group->items, group->heap);
            heap_free(group->used, group->heap);
            if (group->buffer) heap_free(group->buffer, group->heap);
            group->state = 0;
        }
    }
}
