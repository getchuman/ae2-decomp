#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0024A170(s128);
extern u8 D_005C2720[];
typedef union { s64 halves[2]; s128 value; u32 index; } Key;

s32 func_00249F10(void *input) {
    /* Matching device: the initial validity result stays in v0. Retail
     * tests for a different key, then inverts that predicate for the return. */
    Key key;
    void *base;
    register s32 result __asm__("$2");
    u32 index;
    s32 different;
    base = D_005C2720;
    key.halves[0] = M2C_FIELD(input, s64 *, 0);
    key.halves[1] = M2C_FIELD(input, s64 *, 8);
    result = func_0024A170(key.value);
    if (result) return 0;
    index = key.index;
    if (index < 2048) {
        different = vec_equal(M2C_FIELD(index * 16 + base, s128 *, 0x2810), key.value) ^ 1;
        __asm__("" : "+r"(different));
        result = different ^ 1;
    }
    return result;
}
