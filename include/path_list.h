#ifndef AE2_PATH_LIST_H
#define AE2_PATH_LIST_H

#include "common.h"

typedef struct Entry {
    s32 open;
    f32 distance, estimate, value;
    s128 direction, point;
    s32 id, result;
    struct Entry *next;
} Entry;

typedef struct {
    s32 start, end;
    u8 pad[8];
    Entry entries[8];
    s32 count;
} List;

#endif
