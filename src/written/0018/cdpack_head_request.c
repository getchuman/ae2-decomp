#include "common.h"

typedef struct { u8 p[0x80]; s32 at, heap, busy, size; } Loader;
typedef struct {
    void *owner;
    void (*callback)(s32, s32);
    s32 data;
} Request;

void cdpack_head_done(s32, Request *);
void disc_read_part(Loader *, s32, s32, s32, void (*)(s32, Request *), Request *);
Request *heap_alloc(s32, s32 *, s32);
extern Loader D_00537CD8[];
extern s32 D_004F7CF8[];

s32 cdpack_head_request(s32 arg0, void (*callback)(s32, s32), s32 arg2) {
    Loader *loader = &D_00537CD8[arg0];
    Request *work;
    u32 size;

    loader->busy = 1;
    work = heap_alloc(0xC, D_004F7CF8, loader->heap);
    size = loader->size;
    work->data = arg2;
    work->callback = callback;
    work->owner = loader;
    disc_read_part(loader, loader->at, 0, (u32) (size * 32 + 0x81F) >> 11, cdpack_head_done, work);
    return loader->at;
}

s32 disc_wait(void);

s32 cdpack_head(s32 index) {
    Loader *loader = &D_00537CD8[index];
    if (!loader->busy) {
        cdpack_head_request(index, 0, 0);
    }
    if (loader->busy == 1) {
        disc_wait();
    }
    return D_00537CD8[index].at;
}
