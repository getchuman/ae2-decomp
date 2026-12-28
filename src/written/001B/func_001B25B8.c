#include "key_bucket.h"

s32 func_001B25B8(KeyEntry **table) {
    s32 count = 0;
    s32 i;
    KeyEntry *entry;

    for (i = 255; i >= 0; i--, table++) {
        entry = *table;
        while (entry != NULL) {
            entry = entry->next;
            count++;
        }
    }
    return count;
}
