#include "common.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s128 sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void sprite_window_set_place(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);

void func_00214458(s32 arg0) {
    u8 sp[0x10];
    copy_pair(sp, arg0);
    sprite_window_set_place((s32) sp, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    sprite_window_set_color((s32) sp, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20((s32) sp, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026B578((s32) sp, vec_set(-3.0f, -3.0f, 0.0f, 0.0f));
    func_0026B5F8((s32) sp, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026B508((s32) sp);
}
