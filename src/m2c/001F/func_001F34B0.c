#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { s32 list[0x10]; s32 count; } List;
s32 func_00201CA0(s32);
s32 func_00202078(s32, s32);
s32 func_00202090(s32);
static inline s32 find(List *list, s32 item) {
    s32 i;

    for (i = 0; i < list->count; i++) {
        if (item == list->list[i]) {
            return item;
        }
    }
    return 0;
}

void func_001F34B0(List *arg0, s32 arg1) {
    s32 item;

    for (item = func_00201CA0(arg1); item != 0; item = func_00202090(item)) {
        s32 other = func_00202078(item, 0);

        if (arg0->count == 0x10) {
            return;
        }
        if (find(arg0, other) == 0) {
            s32 *slot = &arg0->list[arg0->count++];

            *slot = other;
            func_001F34B0(arg0, other);
        }
    }
}
