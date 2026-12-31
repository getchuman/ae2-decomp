#include "common.h"
#include "mmi.h"
#include "version.h"

typedef union {
    s64 l;
    char c[8];
} Name;

typedef struct {
    s32 index;
    s32 serial;
    Name name;
} Key;

typedef union {
    Key key;
    s128 v;
} KeyBits;

typedef struct {
    s32 kind;
    u32 count;
    s32 serial;
    u32 last; /* the entry given out last */
    s8 kinds[BY_VERSION(0x800, 0x400)];
    s32 blocks[BY_VERSION(0x800, 0x400)];
    KeyBits keys[BY_VERSION(0x800, 0x400)];
} Table;

s32 menu_alloc(s32, s32);
s32 func_002219B0(s32, s32);
void memory_clear(s32, s32);
void func_00249CC0(void);
s32 window_is_none(s128);

extern u16 D_005355D8;
extern const Name D_005355E0[];
extern Table D_005C2720;

/* Takes a block of memory and gives back the key to it. */
Key func_00249DA0(s32 size, s32 arg1) {
    Table *table = &D_005C2720;
    s32 i;

    if (D_005355D8 == 0) {
        func_00249CC0();
        D_005355D8 = 1;
    }
    while (!window_is_none(table->keys[table->last].v)) {
        if (++table->last >= table->count) {
            table->last = 1;
        }
    }
    i = table->last;
    table->keys[i].key.index = i;
    table->keys[i].key.serial = table->serial++;
    *(s64 *)table->keys[i].key.name.c = D_005355E0[0].l;
    table->keys[i].key.name.c[7] = 0;
    {
        s32 kind = table->kind;

        if (kind == 11) {
            table->blocks[i] = func_002219B0(size, arg1);
            table->kinds[i] = kind;
        } else if (kind == 12) {
            table->blocks[i] = menu_alloc(size, arg1);
            table->kinds[i] = kind;
        }
    }
    memory_clear(table->blocks[i], size);
    return table->keys[i].key;
}
