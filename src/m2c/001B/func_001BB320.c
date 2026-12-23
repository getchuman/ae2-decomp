#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_30(void *base, s32 i) { return (u8 *) base + i * 0x30; }
extern s32 D_00536468;

s32 func_001BB320(s32 arg0, s32 arg1) {
    return (s32) M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(element_30((void *) (D_00536468), arg0), s32 *, 0x2C)), s8 *, 8);
}
