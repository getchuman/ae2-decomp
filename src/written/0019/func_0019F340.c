#include "mmi.h"

typedef struct {
    s32 index;
    s128 key;
    s128 value;
} Entry;
typedef struct { s128 key, value; } Pair;
Pair *func_0019F0A0(s128) __attribute__((pure));
s32 func_0019F200(void);

extern Entry *D_005363A0;
extern s32 D_005363A4;

s32 func_0019F340(void) {
    Entry *entry = &D_005363A0[D_005363A4];
    Pair *pair;

    if (entry->index == -1) return -1;
    if (vec_equal(entry->key, 0)) return func_0019F200();
    while (func_0019F200() == 0) {
        pair = func_0019F0A0(entry->key);
        if (pair && vec_equal(entry->value, pair->value)) return 0;
    }
    return -1;
}
