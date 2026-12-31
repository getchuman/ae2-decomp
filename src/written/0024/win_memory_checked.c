#include "common.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

#define BLOCKS BY_VERSION(0x800, 0x400)

/* What the function shows of the table of memory blocks. The names are guesses. */
typedef struct {
    u8 pad0[BY_VERSION(0x810, 0x410)];
    s32 blocks[BLOCKS];
    s128 keys[BLOCKS];
    u8 dummy[0x10];
} Table;

typedef union {
    Pair64 pair;
    s128 v;
    u32 index;
} Key;

extern Table D_005C2720;

void func_00249F90(Key *, const char *, s32, const char *);

/* The memory block that belongs to a key; for a key that is not valid, a report and the common dummy. */
void *win_memory_checked(Pair64 *source, const char *file, s32 line, const char *text) {
    Table *table = &D_005C2720;
    Key key;
    s32 invalid;

    key.pair = *source;
    invalid = 0;
    if (key.index >= BLOCKS) {
        invalid = 1;
    }
    if (!vec_equal(table->keys[key.index], key.v)) {
        invalid = 1;
    }
    if (!invalid) {
        return (void *) table->blocks[key.index];
    }
    func_00249F90(&key, file, line, text);
    return table->dummy;
}
