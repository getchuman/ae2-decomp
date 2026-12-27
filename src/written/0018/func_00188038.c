#include "common.h"

typedef struct { u8 p[0x80]; s32 at, heap, busy, size; } Loader;
typedef struct {
    void *owner;
    void (*callback)(s32, s32);
    s32 data;
} Request;

void func_00187E00(s32, Request *);
void func_001884C0(Loader *, s32, s32, s32, void (*)(s32, Request *), Request *);
Request *func_001A3868(s32, s32 *, s32);
extern Loader D_00537CD8[];
extern s32 D_004F7CF8[];

s32 func_00188038(s32 arg0, void (*callback)(s32, s32), s32 arg2) {
    Loader *loader = &D_00537CD8[arg0];
    Request *work;
    u32 size;

    loader->busy = 1;
    work = func_001A3868(0xC, D_004F7CF8, loader->heap);
    size = loader->size;
    work->data = arg2;
    work->callback = callback;
    work->owner = loader;
    func_001884C0(loader, loader->at, 0, (u32) (size * 32 + 0x81F) >> 11, func_00187E00, work);
    return loader->at;
}

s32 func_00188C88(void);

s32 func_001880E0(s32 index) {
    Loader *loader = &D_00537CD8[index];
    if (!loader->busy) {
        func_00188038(index, 0, 0);
    }
    if (loader->busy == 1) {
        func_00188C88();
    }
    return D_00537CD8[index].at;
}
