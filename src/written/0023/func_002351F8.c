#include "common.h"
#include "m2c_macros.h"

s32 func_00223810(s32);

extern s32 D_0046D810[];
extern s32 D_005354C8;

s32 func_002351F8(void) {
    /* Matching device: keep one live in s1 for the comparisons across calls,
     * with the second value in a0. */
    s32 first;
    register s32 second __asm__("$4");
    s32 selected;
    s32 found;
    register s32 one __asm__("$17");
    s32 none;

    one = 1;
    none = -1;
    found = 0;
    D_005354C8 = none;
    if (D_0046D810[0] == one) {
        __asm__ volatile("" : "+r"(one));
        first = (M2C_FIELD(func_00223810(0), s32 *, 0x60) == one) ? 0 : D_005354C8;
        D_005354C8 = first;
        if (first != none) {
            found = 1;
        }
    } else if (D_0046D810[0] == 2) {
        __asm__ volatile("" : "+r"(one));
        D_005354C8 = (M2C_FIELD(func_00223810(0), s32 *, 0x60) == 1) ? 0 : D_005354C8;
        second = M2C_FIELD(func_00223810(1), s32 *, 0x60);
        selected = (second == one) ? second : D_005354C8;
        __asm__("" : : "r"(one));
        D_005354C8 = selected;
        found = selected != none;
    }
    return found;
}
