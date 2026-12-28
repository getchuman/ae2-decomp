#include "common.h"

typedef struct {
    s32 index, flag;
} Entry;
typedef struct {
    Entry entries[32];
    s32 count;
} Table;
typedef struct {
    s32 plain[15];
    s32 marked[15];
} Counts;

s32 func_001A3F50(Table *table, Counts *counts) {
    Entry *entry = table->entries;
    s32 i, j;

    for (i = 0; i < 15; i++) {
        for (j = 0; j < counts->marked[i]; j++) {
            entry->index = i;
            entry->flag = 1;
            entry++;
        }
        for (; j < counts->plain[i]; j++) {
            entry->index = i;
            entry->flag = 0;
            entry++;
        }
    }
    return table->count = entry - table->entries;
}
