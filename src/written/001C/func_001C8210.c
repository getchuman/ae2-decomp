#include "common.h"

void *func_001C79B8(s128);

void *func_001C8210(s128 key) {
    /* Preserve the retail stack copy on lookup failure. */
    volatile s128 missing;

    void *result = func_001C79B8(key);
    if (!result) {
        missing = key;
    }
    return result;
}
