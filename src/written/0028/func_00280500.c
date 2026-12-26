#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s32 D_00535854;
extern u32 D_00535878;

s32 func_00280500(void) {
    s32 tries;
    /* Keep the counter and wrapped index separate to match the conditional move. */
    register u32 counter __asm__("$4");
    void *entry;
    register u32 index __asm__("$3");
    counter = D_00535878;
    tries = 0;
loop_1:
    counter++;
    index = (counter < 0x100U) ? counter : 0U;
    counter = index;
    D_00535878 = counter;
    entry = (void *) D_00535854 + (counter * 0x110);
    if (M2C_FIELD(entry, s8 *, 0x54) != 0) {
        tries += 1;
        if (tries < 0x100) {
            goto loop_1;
        }
        entry = NULL;
    }
    return (s32) entry;
}
