#include "common.h"

typedef struct {
    s32 index, flag;
} Entry;
typedef struct {
    Entry entries[32];
    s32 count;
} Table;

s32 func_001A3F50(Table *table, s32 *counts) {
    s32 i, j;
    /* Match the final count cursor in v1. */
    register s32 *limit __asm__("$3");
    /* Retain the offset across count reads. */
    register s32 off __asm__("$7");
    /* Match the extra count base register. */
    register s32 *extra __asm__("$11") = counts + 3;
    /* Keep a second base for the initial count check. */
    register s32 *base __asm__("$12") = extra;
    Entry *p = table->entries;
    for (i = 0; i < 15; i++) {
        off = i * 4 + 48;
        j = 0;
        if (*(s32 *)((u8 *)base + off) > 0) do {
            p->index = i;
            p->flag = 1;
            p++;
            j++;
        } while (j < *(s32 *)((u8 *)extra + off));
        limit = &counts[i];
        for (; j < *limit; j++) {
            p->index = i;
            p->flag = 0;
            p++;
        }
    }
    table->count = p - table->entries;
    return table->count;
}
