#include "common.h"

s32 pack_heap(void);
void heap_free(s32, s32);

void save_make_free(s32 arg0) {
    heap_free(arg0, pack_heap());
}
