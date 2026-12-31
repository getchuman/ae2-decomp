#include "common.h"
#include "m2c_macros.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 win_memory_checked(s32, s32, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void WinChkValid(s32);
extern M2C_UNK D_0051AA80[];
extern M2C_UNK D_005355F0[];

void WinSetProc(s32 arg0, s32 arg1) {
    u8 sp[0x10];
    s32 temp_s0;

    copy_pair(sp, arg0);
    temp_s0 = win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x52C, 0x4DB), (s32) (void *)D_0051AA80);
    WinChkValid((s32) sp);
    if (arg1 == 0) {
        M2C_FIELD(temp_s0, s32 (**)(s32, s128, s32, s128), 0x60) = WinProcDef;
        return;
    }
    M2C_FIELD(temp_s0, s32 (**)(s32, s128, s32, s128), 0x60) = (s32 (*)(s32, s128, s32, s128)) arg1;
}
