#include "common.h"
#include "version.h"
#include "m2c_macros.h"

u8 texture_find(s128);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 texture_find_inline(s128 a0) { return texture_find(a0); }
s16 texture_draw(s32, s64, s64, s32, s32, s32);
static inline void texture_draw_inline(s32 a0, s64 a1, s32 a2, s32 a3, s32 a4, s32 a5) { texture_draw(a0, a1, a2, a3, a4, a5); }
extern M2C_UNK D_004FAAC0[];

void mode_movie_border_draw(void) {
    s128 value2;
    s128 value3;
    s32 temp_v0;
    void *base_D_004FAAC0 = D_004FAAC0;
    s64 value1;
    s128 value4;

    temp_v0 = texture_find_inline(((((M2C_FIELD(base_D_004FAAC0, s128 *, 0))))));
    if (!(temp_v0 >= 0)) {
        return;
    }
    texture_draw_inline(temp_v0, SCREEN_TOP << 16 | 0x7000, (u32) SCREEN_BOTTOM << 16 | 0x9000, 0x80008, 0x1C082008, 0x80808080);
}
