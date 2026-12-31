#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 win_memory_checked(s32, s32, s32, s32);
extern M2C_UNK D_00517950[];
extern M2C_UNK D_005353C8[];

void SH_PARTICLE_SetType(s32 arg0, s32 arg1) {
    u8 sp[0x10];

    copy_pair(sp, arg0);
    M2C_FIELD(win_memory_checked((s32) sp, (s32) (void *)D_005353C8, 0x84, (s32) (void *)D_00517950), s32 *, 0x30) = arg1;
}
