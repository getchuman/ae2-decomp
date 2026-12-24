#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 id, w4, flags, wC, w10; } Item;
extern Item D_00538158[];
extern s32 D_00536328;

Item *func_00188FC8(s32 arg0) {
    Item *item = D_00538158;
    s32 i;

    for (i = 0; i < D_00536328; i++, item++) {
        if (item->id == arg0 && (item->flags & 0xC)) {
            return item;
        }
    }
    return 0;
}
