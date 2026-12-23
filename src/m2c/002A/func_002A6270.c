#include "common.h"

void func_00272058(f32, f32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00272058_inline(f32 a1, f32 a2, f32 a3, s32 a0) { func_00272058(a1, a2, a3, a0); }
void func_0029BDD8(s32, s16, s32, s32, f32);
void func_002C3F00(s32);
static inline void func_002C3F00_inline(s32 a0) { func_002C3F00(a0); }
void func_002C4008(s32);
static inline void func_002C4008_inline(s32 a0) { func_002C4008(a0); }

s32 func_002A6270(s32 arg0) {
    func_002C4008_inline(arg0);
    func_0029BDD8(arg0, 0xC8, 1, 3, -0.35f);
    func_002C3F00_inline(5);
    func_00272058_inline(0.3f, 15.0f, 0.0f, 9);
    return 0;
}
