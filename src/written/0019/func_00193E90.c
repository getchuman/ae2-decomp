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
    s32 mode;
    u8 tail[12];
} Entry;

extern Entry D_003DCEE0[];
extern void *D_0053479C, *D_00534618;
extern s32 D_0053C040[];
extern void func_001952C0(s128);
extern void func_001A3BC0(void *, void *);
extern void func_001B2520(void *);

void func_00193E90(s32 index) {
    /* Matching device: form the byte offset in a0 before adding the table base. */
    register u32 off __asm__("$4");
    Node *p;
    register Entry *e __asm__("$17");
    /* Match the initial entry address calculation. */
    Entry *base = D_003DCEE0;
    register Entry *current __asm__("$3");
    __asm__("" : "+r"(base));
    off = (u32)index * sizeof(Entry);

    current = (Entry *)(off + (u32)base);
    __asm__("" : "+r"(current) : "r"(base));
    p = current->head;
    /* Preserve the entry in s1 across callbacks. */
    e = current;
    while (p) {
        s128 *name = p->name;
        p = p->next;
        func_001952C0(*name);
    }
    if (e->data) {
        if (e->mode == 11) {
            func_001A3BC0(e->data, D_0053479C);
        } else if (e->mode == 12) {
            func_001A3BC0(e->data, D_00534618);
        }
    }
    if (e->handle) {
        func_001B2520(e->handle);
    }
    if (e->buffer) {
        func_001A3BC0(e->buffer, D_0053479C);
    }
    D_0053C040[index] = 0;
}
