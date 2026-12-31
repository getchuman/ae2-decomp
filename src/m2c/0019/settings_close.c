#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
extern s32 D_00536398;

void settings_close(s32 arg0) {
    M2C_FIELD(element_4((void *) (D_00536398), arg0), s32 *, 0) = 0;
}
