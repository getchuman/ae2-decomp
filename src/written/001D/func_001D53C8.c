#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);

extern M2C_UNK D_00504BF0[];
extern M2C_UNK D_00504C00[];
extern M2C_UNK D_00504C10[];

static inline s128 func_0019F128_inline(s128 a0) {
    return func_0019F128(a0);
}

s32 func_001D53C8(s32 arg0, s32 arg1) {
    s128 value;
    s32 count;

    count = 0;
    func_0019F300(arg0, M2C_FIELD((void *)D_00504BF0, s128 *, 0), M2C_FIELD((void *)D_00504C00, s128 *, 0));
    while (func_0019F340() == 0) {
        s64 mask;

        value = M2C_FIELD(arg1, s128 *, 0);
        mask = ppach_0b(pceqw(value, func_0019F128_inline(M2C_FIELD((void *)D_00504C10, s128 *, 0))));
        /* Matching device: keep the packed comparison inversion before the conditional increment. */
        __asm__("nor %0,$0,%1" : "=r"(mask) : "r"(mask));
        if (mask == 0) {
            count++;
        }
    }
    func_0019F408();
    return count;
}
