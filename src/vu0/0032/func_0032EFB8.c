#include "common.h"
#include "mmi.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
void common_sprite_send_set_pos(s32, s128);

void func_0032EFB8(s32 arg0, f32 fparg0, f32 fparg1) {
    u8 sp[0x10];
    copy_pair(sp, arg0);
    common_sprite_send_set_pos((s32) sp, vec_set(fparg0, fparg1, 2.0f, 0.0f));
}
