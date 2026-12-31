#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"
#include "version.h"

s32 window_is_none(s128);
typedef struct {
    u8 pad0[BY_VERSION(0x2810, 0x1410)];
    s128 keys[BY_VERSION(0x800, 0x400)];
} Table;
extern Table D_005C2720;
typedef union {
    Pair64 pair;
    s128 v;
    u32 index;
} Key;

s32 window_exists(Key key) {
    Table *table = &D_005C2720;

    if (window_is_none(key.v)) {
        return 0;
    }
    if (key.index < BY_VERSION(0x800, 0x400)) {
        return !(vec_equal(table->keys[key.index], key.v) ^ 1);
    }
    return 0;
}
