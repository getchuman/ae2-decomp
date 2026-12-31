#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_C0(void *base, s32 i) { return (u8 *) base + i * 0xC0; }
void func_001C2D48(s32);
extern void *D_005364B8;

void func_001C4590(void) {
    s32 temp_a1;
    s32 temp_v0;

    temp_v0 = M2C_MEMBER(D_005364B8, s32 *, 0x4F4);
    temp_a1 = temp_v0 - 1;
    if (temp_v0 != -1) {
        M2C_MEMBER(D_005364B8, s32 *, 0x4F4) = temp_a1;
        if (temp_a1 == 0) {
            func_001C2D48((s32) (s32) element_C0((void *) (D_005364B8), (random_below(M2C_MEMBER(D_005364B8, s32 *, 0x3C0) - 1) + 1)));
            M2C_MEMBER(D_005364B8, s32 *, 0x4F4) = BY_VERSION((s32) PER_FRAME((f32) (random_below(0x1F4) + 0x12C)), random_below(0x1F4) + 0x12C);
        }
    }
}
