#include "common.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_0051A5D0;

void query_send_set_quick_close(s32 arg0) {
    u8 sp[0x10];

    copy_pair(sp, arg0);
    WinPostMsg((s32) sp, D_0051A5D0, 6, 0);
}
