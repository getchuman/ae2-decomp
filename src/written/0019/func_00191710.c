#include "common.h"

typedef struct {
    s32 last, size;
    s32 pad[2];
} Record;

typedef struct {
    s32 id, count;
    s32 pad[2];
} Header;

typedef struct {
    s32 id;
    Record *records[0];
} Table;

Record *func_00191710(Table *dst, Record *p) {
    Header *src = (Header *)p;
    s32 i = 0;
    s32 j;
    /* Hold the boundary in a2 during the inner loop. */
    register s32 end __asm__("$6");
    /* Keep the record boundary in v1 for the initial test. */
    register s32 last __asm__("$3");
    p++;
    dst->id = src->id;
    for (j = 0; j < src->count; j++) {
        last = p->last;
        if (i <= last) {
            end = last;
            do {
                dst->records[i++] = p;
            } while (i <= end);
        }
        p = (Record *)((u8 *)p + p->size * 32 + 16);
    }
    return p;
}
