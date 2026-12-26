#include "key_bucket.h"

void func_001B2608(KeyEntry **table, s128 key, s32 value) {
    KeyEntry *entry = D_00536434;
    KeyEntry **bucket;

    D_00536434 = entry->next;
    entry->value = value;
    entry->key = key;
    bucket = &table[key_bucket(key)];
    if (*bucket != NULL) {
        entry->next = *bucket;
        *bucket = entry;
    } else {
        *bucket = entry;
        entry->next = NULL;
    }
}
