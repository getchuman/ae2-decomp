#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
void func_00338140(s32, s32, s32);

void func_003382C8(s32 arg0, s32 arg1) {
    s32 temp_a2;

    temp_a2 = low_word(M2C_FIELD(element_10((void *) ((void *) D_003B20A0.script), (M2C_FIELD((void *) D_003B20A0.script, s32 *, 0x800) - 1)), s128 *, 0));
    M2C_FIELD(arg1, s32 *, 0x3B4) = temp_a2;
    func_00338140(arg0, arg1, temp_a2);
}
