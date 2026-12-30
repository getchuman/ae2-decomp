#include "common.h"

typedef struct {
    s32 id;
    u32 kind;
} Hit;

extern s32 func_001D3428(s128, f32, s32, Hit *, s32);

s32 func_00160AA0(s128 position) {
    Hit hits[32];
    s32 count;
    s32 i;
    s32 result;

    count = func_001D3428(position, 1.0f, 128, hits, 32);
    result = 0;
    for (i = 0; i < count; i++) {
        Hit *p = &hits[i];
        u64 kind = p->kind;
        switch ((s32)kind) {
        case 1:
            if (result < 1) {
                result = 1;
            }
            break;
        case 2:
            if (result < 2) {
                result = 2;
            }
            break;
        case 3:
            result = 3;
            break;
        }
    }
    return result;
}
