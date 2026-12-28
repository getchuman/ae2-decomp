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

extern Header *func_001927B0(s128, s32);
extern void *func_001A3868(u32, void *, s32);
extern void *func_001A39B8(u32, void *, s32);
extern s32 func_00394048(char *, char *, ...);
extern void func_001A2698(char *, void *, s32, s32);

void func_00192900(s128 name, s32 heap, s32 mode) {
    struct { s128 key; char path[256]; } request;
    Header *h;

    request.key = name;
    h = func_001927B0(name, 0);
    D_00536378 = h;
    if (!h->loaded && h->count) {
        if (!mode) {
            D_00536378->base = func_001A3868(((h->size + 2047) >> 11) << 11, &request.key, heap);
        } else {
            D_00536378->base = func_001A39B8(((h->size + 2047) >> 11) << 11, &request.key, heap);
        }
        func_00394048(request.path, D_00534620, D_00536368 + 16, D_00536378->name);
        func_001A2698(request.path, D_00536378->base, 0, 0);
        D_00536378->loaded = 1;
    }
}
