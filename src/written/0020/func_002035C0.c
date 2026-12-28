#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_002035C0(s32 buffer, s32 list) {
    s128 point;
    s32 count;
    void *node;
    void *cursor;

    node = M2C_FIELD(list, void **, 0);
    count = 0;
    if (node != NULL) {
        cursor = (void *)(buffer + 0x10);
        do {
            point = M2C_FIELD(node, s128 *, 0);
            count += 1;
            node = M2C_FIELD(node, void **, 0x14);
            M2C_FIELD(cursor, s128 *, 0) = point;
            cursor += 0x10;
        } while (node != NULL);
    }
    M2C_FIELD(buffer, s128 *, 0) = vec_words(count, 0, 0, 0);
    return buffer + count * 16 + 16;
}
