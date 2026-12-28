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

extern Header *func_001927B0(s128, s32);
extern void *func_001A3868(u32, void *, s32);
extern void *func_001A39B8(u32, void *, s32);
extern void func_0039CDA0(s32);
extern void func_001929E8(void);
extern s32 func_001A2128(char *);
extern void func_00188498(s32, void *, s32, s32);
extern void func_00188C88(void);

void func_00192AA0(s128 name, s32 heap, s32 unused, s32 mode) {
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

    D_00536378 = func_001927B0(key, 0);
    func_0039CDA0(0);
    if (D_00536378->loaded) {
        func_001929E8();
        return;
    }
    if (!mode) {
        D_00536378->base = func_001A3868(((D_00536378->size + 2047) >> 11) << 11, &key, heap);
    } else {
        D_00536378->base = func_001A39B8(((D_00536378->size + 2047) >> 11) << 11, &key, heap);
    }
    func_00188498(func_001A2128(D_00536378->name), D_00536378->base, 0, 0);
    func_00188C88();
    D_00536378->loaded = 1;
    D_00536378->heap = heap;
    func_001929E8();
}
