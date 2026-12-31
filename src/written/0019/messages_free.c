#include "common.h"

typedef struct Node {
    struct Node *next;
    s32 pad;
    s128 *name;
} Node;

typedef struct {
    u8 pad[40];
    void *handle;
    void *buffer;
    void *data;
    u8 pad2[8];
    Node *head;
#ifndef VERSION_SCPS_15025
    s32 mode;
    u8 tail[12];
#endif
} Entry;

extern Entry D_003DCEE0[];
extern void *D_0053479C, *D_00534618;
extern s32 D_0053C040[];
extern void func_001952C0(s128);
extern void heap_free(void *, void *);
extern void table_free(void *);

void messages_free(s32 index) {
    Entry *e;
    Node *p;

    p = D_003DCEE0[index].head;
    e = &D_003DCEE0[index];
    while (p) {
        s128 *name = p->name;
        p = p->next;
        func_001952C0(*name);
    }
    if (e->data) {
#ifdef VERSION_SCPS_15025
        heap_free(e->data, D_0053479C);
#else
        if (e->mode == 11) {
            heap_free(e->data, D_0053479C);
        } else if (e->mode == 12) {
            heap_free(e->data, D_00534618);
        }
#endif
    }
    if (e->handle) {
        table_free(e->handle);
    }
    if (e->buffer) {
        heap_free(e->buffer, D_0053479C);
    }
    D_0053C040[index] = 0;
}
