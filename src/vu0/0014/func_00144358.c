#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "boss/boss_blue.h"

s128 boss_place(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s128 boss_place_inline(s32 a0) { return boss_place(a0); }
s32 func_00142A70(s128);
static inline s32 func_00142A70_inline(s128 a0) { return func_00142A70(a0); }
void *map_blocks_line(s128, s128);
static inline s32 map_blocks_line_inline(s128 a0, s128 a1) { return map_blocks_line(a0, a1); }

s32 func_00144358(BossBlue *self) {
    s32 value2;
    s32 value1;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_v0;

    temp_s1 = self->unk0;
    temp_v0 = func_00142A70_inline(boss_place_inline(temp_s1));
    if (temp_v0 == -1) {
        goto block_2;
    } else {
        value2 = M2C_FIELD(((4 * temp_v0) + (s32) self), s32 *, 0x42C);
        var_v0 = 0;
        value1 = value2;
    }
    if (2 != (value1)) {
        return var_v0;
    }
block_2:
    temp_s0 = vec_add(boss_place_inline(temp_s1), vec_with_y((s128) 0, -30.0f));
    var_v0 = map_blocks_line_inline(boss_place_inline(temp_s1), temp_s0) == 0;
    return var_v0;
}
