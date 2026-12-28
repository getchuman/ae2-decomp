#include "common.h"

typedef struct {
    char name[128];
    void *buffer;
    s32 pool;
    s32 index;
    s32 count;
} File;

extern File D_00537CD8[];
extern char D_004F7CE8[];
char *func_00394A20(char *, const char *, u32);
void *func_001A3868(u32, const char *, s32);

s32 func_00187F68(const char *name, s32 pool, s32 count) {
    u32 sectors = (count * 32U + 32 + 2047) / 2048;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (D_00537CD8[i].buffer == NULL) {
            func_00394A20(D_00537CD8[i].name, name, 128);
            D_00537CD8[i].buffer = func_001A3868(sectors * 2048, D_004F7CE8, pool);
            D_00537CD8[i].pool = pool;
            D_00537CD8[i].count = count;
            D_00537CD8[i].index = 0;
            return i;
        }
    }
    return -1;
}
