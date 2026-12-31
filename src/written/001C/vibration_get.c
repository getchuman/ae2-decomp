#include "common.h"

void *vibration_find(s128);

void *vibration_get(s128 key) {
    /* Preserve the retail stack copy on lookup failure. */
    volatile s128 missing;

    void *result = vibration_find(key);
    if (!result) {
        missing = key;
    }
    return result;
}
