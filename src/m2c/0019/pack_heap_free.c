#include "common.h"

void heap_delete(s32);
extern s32 D_00534618;

void pack_heap_free(void) {
    heap_delete(D_00534618);
}
