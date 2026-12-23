#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
s32 func_00270608(s32, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_00270608_inline(s32 a0, s32 a1, f32 a2) { return func_00270608(a0, a1, a2); }
extern M2C_UNK D_004F79A0[];
extern M2C_UNK D_004F79B0[];
extern M2C_UNK D_004F79D0[];
extern s32 D_00536930[];

void func_00183428(void) {
    s32 temp_v0;

    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_004F79D0, s128 *, 0), M2C_FIELD((void *)D_004F79A0, s128 *, 0), M2C_FIELD((void *)D_004F79B0, s128 *, 0), vec_words(5, 0, 0, 0)));
    D_00536930[0] = temp_v0;
    func_00270608_inline(temp_v0, 0, 0.0f);
}
