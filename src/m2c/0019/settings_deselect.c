#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_30(void *base, s32 i) { return (u8 *) base + i * 0x30; }
extern s32 D_0053639C;
extern s32 D_005363A0;
extern s32 D_005363A4;

void settings_deselect(void) {
    s32 temp_v0;

    temp_v0 = D_005363A4 - 1;
    D_005363A4 = temp_v0;
    if (temp_v0 < 0) {
        D_0053639C = 0;
        return;
    }
    D_0053639C = M2C_FIELD(element_30((void *) (D_005363A0), temp_v0), s32 *, 8);
}
