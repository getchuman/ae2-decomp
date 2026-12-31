#include "common.h"

typedef struct { s32 ids[8]; s32 count, disabled; } List;
s32 func_001DA6F8(s32) __attribute__((pure));
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_001DA8F8(s32);

/* Tells the owner once every entry of the list is done; bit 0 of the flags is set while an entry still runs. */
void death_trig_draw(s32 owner, List *list) {
    s32 i;

    if (list->disabled) {
        return;
    }
    i = 0;
    for (;;) {
        s32 entry;

        if (i == list->count) {
            func_001DA8D0(owner, 1);
            return;
        }
        entry = func_001DA6F8(list->ids[i]);
        if (entry && func_001DA8F8(entry) && (func_001DA8C8(entry) & 1)) {
            break;
        }
        i++;
    }
}
