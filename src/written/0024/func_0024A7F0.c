#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0024A048(void *);
void func_0024A138(void *);
extern u8 D_005CDF40[];

typedef union { s64 halves[2]; s128 value; } Key;

void func_0024A7F0(void *input) {
    /* Matching device: preserve the separate table cursor and entry pointer,
     * and keep the two ordered input loads before the comparison loop. */
    Key key;
    register s64 first __asm__("$3");
    void *base;
    void *copy;
    void *ptr;
    register void *entry __asm__("$16");
    s32 i;
    s128 value;
    s128 target;

    base = D_005CDF40;
    ptr = base + 0x10;
    entry = ptr;
    i = 0;
    first = M2C_FIELD(input, s64 *, 0);
    __asm__ volatile("" : "+r"(first));
    key.halves[0] = first;
    __asm__ volatile("");
    key.halves[1] = M2C_FIELD(input, s64 *, 8);
    copy = &key;
    __asm__("" : "+r"(copy));
    do {
        target = key.value;
        value = M2C_FIELD(ptr, s128 *, 0);
        ptr += 0x10;
        if (vec_equal(target, value)) {
            func_0024A048(copy);
            func_0024A138(entry);
            return;
        }
        i++;
        entry += 0x10;
    } while (i < 800);
}
