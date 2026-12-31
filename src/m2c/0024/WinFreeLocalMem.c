#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 win_memory_checked(s32, s32, s32, s32);
void func_0024A048(Handle);
s32 window_is_none(s128);
extern M2C_UNK D_0051A9B8[];
extern M2C_UNK D_005355F0[];

void WinFreeLocalMem(s32 arg0) {
    u8 sp[0x10];
    void *temp_v0;

    copy_pair(sp, arg0);
    temp_v0 = win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x340, 0x30D), (s32) (void *)D_0051A9B8);
    window_is_none(M2C_FIELD(temp_v0, s128 *, 0x50));
    func_0024A048(*(Handle *) (temp_v0 + 0x50));
}
