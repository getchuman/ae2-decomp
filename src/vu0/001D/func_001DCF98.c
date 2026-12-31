#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
s32 body_set_motion();
M2C_UNK body_set_motion_time(s32, f32);

void func_001DCF98(s32 arg0, void *arg1) {
    s32 t0;
    void *temp_a1;
    void *temp_a2;

    M2C_FIELD(arg1, s32 *, 4) = 0;
    temp_a2 = (void*) D_003B20A0.script + (M2C_FIELD((M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x884) * 4) + (void*) D_003B20A0.script, s32 *, 0x800) * 0x10);
    M2C_FIELD(arg1, s32 *, 8) = body_set_motion(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(temp_a2, s128 *, 0), temp_a2);
    t0 = 1;
    temp_a1 = (void*) D_003B20A0.script + ((M2C_FIELD((M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x884) * 4) + (void*) D_003B20A0.script, s32 *, 0x800) + t0) * 0x10);
    body_set_motion_time(M2C_FIELD(arg1, s32 *, 0), (f32) low_word(M2C_FIELD(temp_a1, s128 *, 0)));
    M2C_FIELD(arg1, s32 *, 0xC) = low_word(M2C_FIELD(element_10((void *) (void*) D_003B20A0.script, M2C_FIELD((M2C_FIELD((void*) D_003B20A0.script, s32 *, 0x884) * 4) + (void*) D_003B20A0.script, s32 *, 0x800) + 1), s128 *, 0));
}
