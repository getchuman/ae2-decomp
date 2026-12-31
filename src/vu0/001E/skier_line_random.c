#include "common.h"
#include "vu0.h"

typedef struct { u8 unk00[0x2C]; s32 kind; } Item;
typedef struct { u8 unk000[0x640]; Item item[16]; u8 pad[4]; s32 all, on; } World;
extern World *D_00536578;

Item *skier_line_random(s32 arg0) {
    s32 on = arg0 != 0;
    s32 n;
    Item *p;

    if (on) {
        n = random_below(D_00536578->on);
    } else {
        n = random_below(D_00536578->all - D_00536578->on);
    }
    p = D_00536578->item;
    while (p->kind != on || --n >= 0) {
        p++;
    }
    return p;
}
