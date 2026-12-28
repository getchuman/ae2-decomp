#include "common.h"

typedef struct {
    u8 pad0[0xE0];
    s32 unkE0, unkE4, kind;
} Item;
int snprintf(char *, u32, const char *, ...);
extern const char D_00513958[];

s128 func_002107A8(Item *item) {
    s128 unused[1];
    s128 text;
    s32 kind = 0;

    switch (item->kind) {
    case 0:
    case 2:
        kind = 0;
        break;
    case 1:
        kind = 1;
        break;
    default:
        break;
    }
    text = 0;
    snprintf((char *)&text, 0x10, D_00513958, kind, item->unkE0 - 1, item->unkE4 - 1);
    return text;
}
