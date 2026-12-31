#include "common.h"
#include "version.h"

typedef struct {
    u8 pad[0x28];
    void *table;
    u8 rest[BY_VERSION(0x24, 0x14)];
} Group;

extern Group D_003DCEE0[];
extern s32 D_0053C040[];
void *table_find(void *, s128);

void *func_00195048(s128 key) {
    void *result = NULL;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_0053C040[i]) {
            result = table_find(D_003DCEE0[i].table, key);
            if (result) {
                break;
            }
        }
    }
    return result;
}
