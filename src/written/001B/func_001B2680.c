#include "key_bucket.h"

s32 func_001B2680(KeyEntry **table, s128 key) {
    KeyEntry *entry;

    table += key_bucket(key);
    entry = *table;

    for (;;) {
        if (entry == NULL) {
            goto missing;
        }
        if (vec_equal(entry->key, key)) {
            return entry->value;
        }
        entry = entry->next;
    }
missing:
    return 0;
}
