#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_C00(void *base, s32 i) { return (u8 *) base + i * 0xC00; }
extern s32 D_0053672C;

s32 model_distance(s32 arg0) {
    return (s32) M2C_FIELD(element_C00((void *) (D_0053672C), arg0), f32 *, 0x30);
}
