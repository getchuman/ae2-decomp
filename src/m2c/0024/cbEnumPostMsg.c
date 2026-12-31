#include "common.h"
#include "m2c_macros.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 win_memory_checked(s32, s32, s32, s32);
void window_clear(s32);
void WinProcDefDestruct(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern M2C_UNK D_0051A7F8[];
extern M2C_UNK D_005355F0[];

void cbEnumPostMsg(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    TYPE_BY_VERSION(u8, u16) temp_v0;

    copy_pair(sp, arg0);
    temp_v0 = M2C_FIELD(win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x150, 0x130), (s32) (void *)D_0051A7F8), TYPE_BY_VERSION(u8, u16) *, BY_VERSION(0x13C, 0x12C));
    if (temp_v0 != 0) {
        goto block_2;
    }
    WinPostMsg((s32) sp, M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(arg1, s128 *, 0x20));
    return;
block_2:
    if (temp_v0 != 1) {
        goto block_5;
    }
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        goto block_5;
    }
    WinPostMsg((s32) sp, M2C_FIELD(arg1, s128 *, 0), 2, 0);
    WinProcDefDestruct((s32) sp);
    window_clear((s32) sp);
block_5:
    return;
}
