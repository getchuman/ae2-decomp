#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

typedef struct {
    u8 pad[16];
    void *object;
    u8 reserved[12];
} Entry;

int func_0032CFE8(int id, int target, int side, int team, int includeFive, int includeCurrent) {
    Entry *entries;
    int n, i, count;

    if (id == -1) {
        entries = D_00535C38 + side * 0x160 + 0x254C;
        n = 11;
    } else if (id == -2) {
        entries = D_00535C38 + (side ^ 1) * 0x160 + 0x254C;
        n = 11;
    } else {
        entries = D_00535C38 + id * 0x140 + 0x294C;
        n = 10;
    }
    count = 0;
    for (i = 0; i < n; i++, entries++) {
        void *obj = entries->object;
        int index = M2C_FIELD(obj, s32 *, 0xC4);
        if (!index || index == id || M2C_FIELD(obj, s32 *, 0x88) != team)
            continue;
        if (!includeFive && M2C_FIELD(obj, s32 *, 0xC0) == 5)
            continue;
        if (!includeCurrent && index == M2C_FIELD(D_00535C38 + team * 64, s32 *, 0x371C))
            continue;
        if (count == target)
            goto found;
        count++;
    }
found:
    return M2C_FIELD(entries->object, s32 *, 0xC4);
}
