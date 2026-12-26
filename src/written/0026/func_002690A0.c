#include "common.h"

s32 func_00268F58(void);
s32 func_0039472C(char *);
void func_00187B68(void *, char *);
char *func_0039459C(char *, char *);
void *func_00392E14(void *, void *, s32);

/* Inferred cache layout. Each slot spans 0x110 bytes. */
typedef struct {
    char name[256];
    u8 *data;
    s32 size;
    u16 active;
    u8 pad[6];
} FileSlot;

typedef struct {
    u8 pad0[16];
    s32 count;
    u8 *cursor;
    u8 pad1[8];
    FileSlot slots[0x4000];
    s32 used;
} FileCache;
extern FileCache *D_005357C4;

void func_002690A0(char *name, void *src) {
    s32 info[12];
    s32 size;
    s32 i;

    if (func_00268F58() == 0) {
        return;
    }
    func_0039472C(name);
    func_00187B68(info, name);
    size = info[1];
    for (i = 0; i < 0x4000; i++) {
        if (D_005357C4->slots[i].active != 1) {
            func_0039459C(D_005357C4->slots[i].name, name);
            func_00392E14(D_005357C4->cursor, src, size);
            D_005357C4->slots[i].data = D_005357C4->cursor;
            D_005357C4->slots[i].size = size;
            D_005357C4->slots[i].active = 1;
            /* Always advance to the next sector, even for an aligned length. */
            size = size - (size & 511) + 512;
            D_005357C4->cursor += size;
            D_005357C4->count++;
            D_005357C4->used += size;
            break;
        }
    }
}
