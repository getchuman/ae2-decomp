#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s128 name;
    u8 pad10[0x50];
} Item; /* size 0x60 */
typedef struct {
    u8 pad0[0x51];
    u8 count;
    u8 pad52[6];
    s32 offset;
} Header;
Header *func_001927B0(s128, s32);
extern s32 D_00536364;

Item *func_00192CF8(s128 group, s128 name) {
    VecUnion a, b;
    Header *header;
    Item *item;
    s32 i;

    a.v = group;
    b.v = name;
    header = func_001927B0(group, 1);
    item = (Item *)(D_00536364 + header->offset);
    for (i = 0; i < header->count; i++) {
        if (vec_equal(item[i].name, name)) {
            return &item[i];
        }
    }
    return 0;
}
