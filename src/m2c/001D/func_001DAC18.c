#include "common.h"
#include "m2c_macros.h"

void func_001DA7B0(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001DA7B0_inline(s32 a0) { func_001DA7B0(a0); }

void func_001DAC18(void *arg0) {
    s32 temp_v0;

    if (NULL != arg0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x94);
        if (!(!(2 & temp_v0))) {
            func_001DA7B0_inline((s32) arg0);
        } else {
            M2C_FIELD(arg0, s32 *, 0x94) = (s32) (temp_v0 | 8);
            return;
        }
    }
}
