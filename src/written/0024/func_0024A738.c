#include "common.h"
#include "handle.h"
#include "version.h"

Handle func_00249DA0(s32, void *);
void window_clear(s32);
s32 window_is_none(s128);

extern u8 D_005355F8[];
typedef union { s128 v; Handle h; } Entry;
extern struct { u8 header[0x10]; Entry slots[800]; } D_005CDF40;

Handle func_0024A738(void) {
    Handle result, next;
    s32 i;

    window_clear((s32)&result);
    for (i = 0; i < BY_VERSION(800, 512); i++) {
        if (window_is_none(D_005CDF40.slots[i].v)) {
            next = func_00249DA0(BY_VERSION(0x180, 0x160), D_005355F8);
            result = next;
            D_005CDF40.slots[i].h = next;

            break;
        }
    }
    return result;
}
