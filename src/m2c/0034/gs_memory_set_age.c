#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_A(void *base, s32 i) { return (u8 *) base + i * 0xA; }
extern s32 D_00536750;

void gs_memory_set_age(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(element_A((void *) (D_00536750), arg0), s16 *, 4) = (s16) arg2;
}
