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
    s32 heap;
} Header;

extern Header *D_00536378;

extern Header *pack_find(s128, s32);
extern void *heap_alloc(u32, void *, s32);
extern void *heap_alloc_end(u32, void *, s32);
extern void FlushCache(s32);
extern void pack_run_handlers(void);
extern s32 disc_path(char *);
extern void disc_read(s32, void *, s32, s32);
extern void disc_wait(void);

void pack_load_with(s128 name, s32 heap, s32 unused, s32 mode) {
    /* The original spills a second copy of the name before lookup. */
    union { s128 q; char bytes[16]; } lookupCopy;
    s128 key;
    s128 temp;
    /* Matching device: retain a0 for the allocator key and a3 until
     * the key is saved, leaving the lookup copy in v0. */
    register s128 input __asm__("$4") = name;
    register s32 source __asm__("$7") = mode;

    temp = name;
    __asm__("" : "+r"(input) : "r"(temp));
    lookupCopy.q = temp;
    key = input;
    __asm__("" : "+r"(source) : "r"(input));
    mode = source;

    D_00536378 = pack_find(key, 0);
    FlushCache(0);
    if (D_00536378->loaded) {
        pack_run_handlers();
        return;
    }
    if (!mode) {
        D_00536378->base = heap_alloc(((D_00536378->size + 2047) >> 11) << 11, &key, heap);
    } else {
        D_00536378->base = heap_alloc_end(((D_00536378->size + 2047) >> 11) << 11, &key, heap);
    }
    disc_read(disc_path(D_00536378->name), D_00536378->base, 0, 0);
    disc_wait();
    D_00536378->loaded = 1;
    D_00536378->heap = heap;
    pack_run_handlers();
}
