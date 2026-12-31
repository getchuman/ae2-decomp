#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_54(void *base, s32 i) { return (u8 *) base + i * 0x54; }
extern s32 D_00534460;
extern s32 D_00536328;
extern M2C_UNK D_00538158[];

s32 prefetch_size_used(void) {
    s8 *var_a1;
    s32 var_a0;
    s32 var_a2;

    var_a1 = (void *)D_00538158;
    var_a2 = 0;
    if (D_00536328 > 0) {
        var_a0 = D_00536328;
        do {
            var_a0 -= 1;
            if (M2C_FIELD(var_a1, s32 *, 8) != 0) {
                var_a2 += M2C_FIELD(element_54((void *) (D_00534460), M2C_FIELD(var_a1, s32 *, 0)), s32 *, 0x44) << 0xB;
            }
            var_a1 = (s8 *)((s8 *)var_a1 + 0x14);
        } while (var_a0 != 0);
    }
    return var_a2;
}
