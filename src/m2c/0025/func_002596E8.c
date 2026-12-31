#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_8(void *base, s32 i) { return (u8 *) base + i * 0x8; }
void *func_00223810(s32);

s32 func_002596E8(s32 arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) >= 6) && (M2C_FIELD(func_00223810(0), s32 *, 0x14) == 1)) {
        return M2C_FIELD(element_8((void *) (M2C_FIELD(arg0, s32 *, 0)), M2C_FIELD(arg0, s32 *, 0x10)), s32 *, 4);
    }
    return -1;
}
