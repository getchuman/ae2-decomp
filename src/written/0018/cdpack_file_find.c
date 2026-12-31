#include "common.h"
#include "mmi.h"

typedef struct {
    s128 key;
    s128 value;
} Entry;

typedef struct {
    s128 header;
    s32 count;
    Entry entries[1];
} Table;

Table *cdpack_head(s32);

s32 cdpack_file_find(s32 id, s128 key) {
    Table *t = cdpack_head(id);
    s32 count = t->count;
    Entry *first = t->entries;
    Entry *entry;
    s32 i;

    i = 0;
    if (count > 0) {
        entry = first;
        do {
            if (vec_equal(entry->key, key)) {
                return i;
            }
            entry++;
        } while (++i < count);
    }
    return -1;
}
