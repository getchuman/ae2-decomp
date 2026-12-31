#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 win_memory_checked(s32, s32, s32, s32);
extern M2C_UNK D_0051A7E0[];
extern M2C_UNK D_005355F0[];

void cbEnumGWinEnumByGroup(s32 arg0, s32 arg1) {
    u8 sp[0x10];

    copy_pair(sp, arg0);
    if (vec_equal(M2C_FIELD(win_memory_checked((s32) sp, (s32) (void *)D_005355F0, BY_VERSION(0x10E, 0xF5), (s32) (void *)D_0051A7E0), s128 *, 0x80), M2C_FIELD(arg1, s128 *, 0)) != 0) {
        M2C_FIELD(arg1, M2C_UNK (**)(void *, s32), 0x10)(sp, M2C_FIELD(arg1, s32 *, 0x14));
    }
}
