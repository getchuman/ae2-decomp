#include "common.h"
#include "mmi.h"
#include "version.h"

typedef struct {
    VecUnion key;
    s128 unk10;
} NodeEntry;

typedef struct Node {
    struct Node *next;
    void *flags;
    NodeEntry *entry;
    s32 state;
    u8 pad[0x1C];
    s32 index;
    u8 reserved[BY_VERSION(0xA0, 0x70)];
} Node;

typedef struct {
    u8 header[16];
    u32 names, unknown, count, offset;
    u8 *data, *table;
    void *map;
    s32 *ids;
    Node *nodes;
    s32 unknown34, flags, size;
#ifndef VERSION_SCPS_15025
    s32 capacity;
    u8 pad[12];
#endif
} Group;

extern Group D_003DCEE0[];
extern s128 D_004F97C0[], D_004F97D0[], D_004F97E0[], D_004F97F0[];
extern char D_004F9810[], D_004F9820[];
extern s32 D_00534618, D_0053479C, D_0053C040[];

u8 *pack_file_data(s128, s128);
s128 map_pack_name(s32);
void *heap_alloc(u32, char *, s32);
s128 movie_pack_name(void);
void *table_new(void);
void table_add(void *, s128, Node *);
void func_003368F8(void *, void *, s32);
s32 texture_find_text(s32);

void messages_load(s32 index, s32 id) {
    Group *g = &D_003DCEE0[index];
    VecUnion key;
    u8 *data;
    u8 *cursor;
    s128 *name;
    Node *node;
    NodeEntry *entry;
    u32 i;

    g->data = 0;
    g->map = 0;
    g->ids = 0;
    g->table = 0;
    g->flags = 0;
    key.v = map_pack_name(id);
    if (index == 0) {
        data = pack_file_data(*D_004F97C0, *D_004F97D0);
    } else if (index == 2) {
        if (vec_is_zero(movie_pack_name())) {
            return;
        }
        data = pack_file_data(movie_pack_name(), *D_004F97E0);
    } else {
        data = pack_file_data(map_pack_name(id), *D_004F97F0);
    }
    cursor = data;
    D_0053C040[index] = 1;
    func_003368F8(g, cursor, 32);
    g->data = cursor;
    g->ids = heap_alloc(g->names * 4, D_004F9810, D_0053479C);
    name = (s128 *)(cursor + 32);
    for (i = 0; i < g->names; i++) {
        g->ids[i] = texture_find_text((s32) name);
        name++;
    }
    g->table = cursor + g->names * 16 + 32;
    g->map = table_new();
#ifndef VERSION_SCPS_15025
    g->capacity = 12;
#endif
    g->nodes = heap_alloc(g->count * sizeof(Node), D_004F9820, BY_VERSION(D_00534618, D_0053479C));
    g->size = 0;
    for (i = 0; i < g->count - 1; i++) {
        Node *n = (Node *)(i * sizeof(Node) + (u32)g->nodes);
        n->next = n + 1;
        g->nodes[i].flags = 0;
    }
    g->nodes[i].next = 0;
    g->nodes[i].flags = 0;
    node = g->nodes;
    entry = (NodeEntry *) (cursor + g->offset);
    for (i = 0; i < g->count; i++, node++) {
        node->entry = entry;
        node->state = 0;
        node->index = index;
        table_add(g->map, (entry++)->key.v, node);
    }
}
