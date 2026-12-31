#include "common.h"
#include "m2c_macros.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 window_exists(s32);
s32 win_memory_checked(s32, s32, s32, s32);
s32 WinGetLocalMem(s32);
void WinChkValid(s32);
s32 sprintf(s32, s32, s32, ...);
extern M2C_UNK D_0051AB00[];
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535620[];

void WinSetGroupName(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    s32 temp_s0;
    s32 temp_s3;

    copy_pair(sp, arg0);
    temp_s3 = win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x58F, 0x53E), (s32) (void *)D_0051AB00);
    WinChkValid((s32) sp);
    M2C_FIELD(sp, s128 *, 0x10) = arg1;
    M2C_FIELD(temp_s3, s128 *, 0x80) = arg1;
    temp_s0 = win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x598, 0x547), (s32) (void *)D_0051AB00);
    sprintf((s32) (sp + 0x20), (s32) (void *)D_00535620, (s32) (sp + 0x10));
    M2C_FIELD(sp, s8 *, 0x2F) = 0;
    if (window_exists(temp_s0 + 0x50) != 0) {
        WinGetLocalMem((s32) sp);
        M2C_FIELD(sp, s8 *, 0x21) = 0x6C;
    }
}
