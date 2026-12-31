#include "common.h"

typedef struct {
    s128 key;
    char name[64];
    s8 loaded;
    u8 count;
    s16 pad;
    u32 size;
    s32 offset;
    void *base;
} Header;

extern Header *D_00536378;
extern char *D_00536368;
extern char D_00534620[];

extern Header *pack_find(s128, s32);
extern void *heap_alloc(u32, void *, s32);
extern void *heap_alloc_end(u32, void *, s32);
extern s32 sprintf(char *, char *, ...);
extern void file_queue_add_host(char *, void *, s32, s32);

void pack_load_later(s128 name, s32 heap, s32 mode) {
    struct { s128 key; char path[256]; } request;
    Header *h;

    request.key = name;
    h = pack_find(name, 0);
    D_00536378 = h;
    if (!h->loaded && h->count) {
        if (!mode) {
            D_00536378->base = heap_alloc(((h->size + 2047) >> 11) << 11, &request.key, heap);
        } else {
            D_00536378->base = heap_alloc_end(((h->size + 2047) >> 11) << 11, &request.key, heap);
        }
        sprintf(request.path, D_00534620, D_00536368 + 16, D_00536378->name);
        file_queue_add_host(request.path, D_00536378->base, 0, 0);
        D_00536378->loaded = 1;
    }
}
