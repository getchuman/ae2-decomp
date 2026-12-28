#include "key_bucket.h"

void func_001B2708(KeyEntry **table, s128 key) {
    KeyEntry **bucket = &table[key_bucket(key)];
    KeyEntry *entry = *bucket;
    KeyEntry *prev = entry;

    if (vec_equal(entry->key, key)) {
        KeyEntry *next = entry->next;
        KeyEntry *freeHead = D_00536434;

        *bucket = next;
        entry->next = freeHead;
        D_00536434 = entry;
        return;
    }
    while ((entry = entry->next) != NULL) {
        if (vec_equal(entry->key, key)) {
            prev->next = entry->next;
            entry->next = D_00536434;
            D_00536434 = entry;
            return;
        }
        prev = entry;
    }
}
