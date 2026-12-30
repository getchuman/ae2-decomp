#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_00538158.h"
extern s32 D_00536328;

T00538158 *func_00188FC8(s32 arg0) {
    T00538158 *item = D_00538158;
    s32 i;

    for (i = 0; i < D_00536328; i++, item++) {
        if (item->index == arg0 && (item->flags & 0xC)) {
            return item;
        }
    }
    return 0;
}
