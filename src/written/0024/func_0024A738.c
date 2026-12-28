#include "common.h"
#include "handle.h"

Handle func_00249DA0(s32, void *);
void func_0024A138(s32);
s32 func_0024A170(s128);

extern u8 D_005355F8[];
typedef union { s128 v; Handle h; } Entry;
extern struct { u8 header[0x10]; Entry slots[800]; } D_005CDF40;

Handle func_0024A738(void) {
    Handle result, next;
    s32 i;

    func_0024A138((s32)&result);
    for (i = 0; i < 800; i++) {
        if (func_0024A170(D_005CDF40.slots[i].v)) {
            next = func_00249DA0(0x180, D_005355F8);
            D_005CDF40.slots[i].h = next;
            /* Matching device: finish the slot copy before updating the result. */
            __asm__ volatile("");
            result = next;
            break;
        }
    }
    return result;
}
