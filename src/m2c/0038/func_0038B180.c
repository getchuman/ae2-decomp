#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }

s32 func_0038B180(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x14) < temp_v1) {
        return M2C_FIELD(element_4((void *) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x18)), temp_v1), s32 *, -4);
    }
    return 0;
}
