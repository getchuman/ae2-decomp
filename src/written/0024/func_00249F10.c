#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "pair64.h"

s32 func_0024A170(s128);
typedef struct {
    u8 pad0[0x2810];
    s128 keys[0x800];
} Table;
extern Table D_005C2720;
typedef union {
    Pair64 pair;
    s128 v;
    u32 index;
} Key;

s32 func_00249F10(Pair64 *handle) {
    Table *table = &D_005C2720;
    Key key;

    key.pair = *handle;
    if (func_0024A170(key.v)) {
        return 0;
    }
    if (key.index < 0x800) {
        return !(vec_equal(table->keys[key.index], key.v) ^ 1);
    }
    return 0;
}
