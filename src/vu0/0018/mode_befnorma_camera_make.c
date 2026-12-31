#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
s32 camera_switch(s32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 camera_switch_inline(s32 a0, s32 a1, f32 a2) { return camera_switch(a0, a2, a1); }
extern M2C_UNK D_004F79A0[];
extern M2C_UNK D_004F79B0[];
extern M2C_UNK D_004F79D0[];
extern s32 D_00536930[];

void mode_befnorma_camera_make(void) {
    s32 temp_v0;

    temp_v0 = low_word(func_001AD390(M2C_FIELD((void *)D_004F79D0, s128 *, 0), M2C_FIELD((void *)D_004F79A0, s128 *, 0), M2C_FIELD((void *)D_004F79B0, s128 *, 0), vec_words(5, 0, 0, 0)));
    D_00536930[0] = temp_v0;
    camera_switch_inline(temp_v0, 0, 0.0f);
}
