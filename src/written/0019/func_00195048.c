#include "common.h"

typedef struct {
    u8 pad[0x28];
    void *table;
    u8 rest[0x24];
} Group;

extern Group D_003DCEE0[];
extern s32 D_0053C040[];
void *func_001B2680(void *, s128);

void *func_00195048(s128 key) {
    void *result = NULL;
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_0053C040[i]) {
            result = func_001B2680(D_003DCEE0[i].table, key);
            if (result) {
                break;
            }
        }
    }
    return result;
}
