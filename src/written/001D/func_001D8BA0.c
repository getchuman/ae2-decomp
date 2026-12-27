#include "common.h"

typedef struct { s32 ids[8]; s32 count, disabled; } List;
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_001DA8D0(s32, s32);
s32 func_001DA8F8(s32);

void func_001D8BA0(s32 owner, List *list) {
    /* Keep the index in s3 and finish initialization before the count load. */
    register s32 i __asm__("$19");
    s32 count;
    s32 entry;

    if (list->disabled) return;
    i = 0;
    __asm__("" : "+r"(i) : : "memory");
    count = list->count;
    for (;;) {
        if (i == count) {
            func_001DA8D0(owner, 1);
            /* The notification is a normal call with a shared epilogue. */
            __asm__ volatile("");
            return;
        }
        entry = func_001DA6F8(list->ids[i++]);
        if (entry) {
            if (func_001DA8F8(entry) && (func_001DA8C8(entry) & 1)) break;
            count = list->count;
        }
    }
}
