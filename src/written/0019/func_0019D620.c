#include "mmi.h"

typedef struct {
    u8 pad[0x64];
    s32 flags, next, current;
} State;
extern State D_003B20A0;
extern s32 D_003B2108[];

void func_0019D620(s32 input) {
    /* Keep the current value in a1. */
    register s32 value __asm__("$5") = input;
    /* Match the packed clamp register. */
    register s128 bound __asm__("$6");
    if (!value) {
        D_003B2108[0] = 0;
        return;
    }
    if (!(D_003B20A0.flags & 1)) {
        /* Preserve the original clamp constants in v1 and a0. */
        register s32 lower __asm__("$3") = 1;
        register s32 upper __asm__("$4") = 9999;
        do {
            bound = pmaxw(value, lower);
        } while (0);
        {
            /* Match the intermediate clamp register. */
            register s32 partial __asm__("$2") = low_word(bound);
            bound = pminw(partial, upper);
        }
        {
            /* Match the final clamp registers. */
            register s32 result __asm__("$5");
            register s32 next __asm__("$3");
            result = low_word(bound);
            __asm__("" : "+r"(result));
            next = result + 1;
            D_003B20A0.current = result;
            __asm__("" : "+r"(next));
            D_003B20A0.next = next;
            __asm__("" : : "r"(next));
        }
    }
}
