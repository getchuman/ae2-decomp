#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00286178(u32);
extern s8 D_003E0660[];

void func_00286218(u32 id, s32 delta) {
    /* Matching device: preserve the two table addresses and the packed
     * clamp registers, loading the limit before the current value. */
    s32 index;
    s32 base;
    s32 values;
    register s32 current __asm__("$3");
    register s32 limit __asm__("$4");
    register s32 zero __asm__("$6");
    register s128 lower __asm__("$8");
    register s128 upper __asm__("$9");
    register s32 result __asm__("$5");

    register s32 low __asm__("$2");
    index = func_00286178(id);
    if (index == 0) return;
    if (index > 0) {
        index += 0x30;
        base = (s32)D_003E0660;
        zero = 0;
        values = base + 8;
        __asm__("" : "+r"(base));
        limit = M2C_FIELD(base + index, s8 *, 11);
        index += values;
        __asm__("" : : "r"(limit));
        current = M2C_FIELD(index, s8 *, 0) + delta;
        lower = pmaxw(current, zero);
        low = low_word(lower);
        upper = pminw(low, limit);
        result = low_word(upper);
        M2C_FIELD(index, s8 *, 0) = result;
    }
}
