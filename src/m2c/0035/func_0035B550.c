#include "common.h"
#include "m2c_macros.h"

u8 saru_play_sound(s32, s64);
void object_delete(u32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void object_delete_inline(u32 a0) { object_delete(a0); }
s32 func_001F7578(s128, s128, s128, s128, s32, s64, s32);
s32 effect_make_on(s128, s32, f32);
static inline s32 effect_make_on_inline(s128 a0, s32 a1, f32 a2) { return effect_make_on(a0, a1, a2); }
extern M2C_UNK D_00527A50[];
extern M2C_UNK D_00527A60[];

void func_0035B550(s32 arg0, s32 arg1) {
    s64 value2;
    void *value1;
    effect_make_on_inline(M2C_FIELD(D_00527A50, s128 *, 0), arg1, 1.0f);
    object_delete_inline((func_001F7578(0, (M2C_FIELD(arg1, s128 *, 0x30)), (M2C_FIELD(arg1, s128 *, 0x10)), ((M2C_FIELD(D_00527A60, s128 *, 0))), 0x16, M2C_FIELD(arg0, s64 *, 0x58), 0)));
    saru_play_sound(arg0, 0x2417);
    return;
}
