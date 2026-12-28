#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00221998(s32);
void func_00221A08(s32);
s32 func_00249F10(void *);
void func_0024A138(void *);

extern u8 D_005C2720[];
typedef union { s64 halves[2]; s128 value; s32 index; } Key;

void func_0024A048(void *source) {
    /* Matching device: s0 holds the incoming pointer until the copy is complete,
     * then addresses the local key across the cleanup calls. */
    register void *input __asm__("$16") = source;
    Key key;
    register Key *copy __asm__("$16");
    s32 id;
    s8 kind;
    void *base;
    s32 index;

    base = D_005C2720;
    key.halves[0] = M2C_FIELD(input, s64 *, 0);
    key.halves[1] = M2C_FIELD(input, s64 *, 8);
    copy = &key;
    if (func_00249F10(&key)) {
        index = key.index;
        if (vec_equal(M2C_FIELD(index * 16 + base, s128 *, 0x2810), key.value)) {
            id = M2C_FIELD(index * 4 + base, s32 *, 0x810);
            kind = M2C_FIELD(index + base, s8 *, 0x10);
            if (kind == 11) {
                func_00221A08(id);
            } else if (kind == 12) {
                func_00221998(id);
            }
            M2C_FIELD(copy->index * 4 + base, s32 *, 0x810) = 0;
            func_0024A138(base + copy->index * 16 + 0x2810);
        }
    }
}
