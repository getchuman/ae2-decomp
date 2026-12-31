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

Record *drop_items_sort(Table *dst, Record *p) {
    Header *src = (Header *) p;
    s32 i = 0;
    s32 j;

    p++;
    dst->id = src->id;
    for (j = 0; j < src->count; j++) {
        s32 last = p->last;

        if (i <= last) {
            /* matching device: the wider type keeps the end in a variable of its own */
            s64 end = last;

            do {
                dst->records[i++] = p;
            } while (i <= end);
        }
        p = (Record *) ((u8 *) p + p->size * 32 + 16);
    }
    return p;
}
