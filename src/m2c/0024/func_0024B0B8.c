#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
extern M2C_UNK D_0051A9C8[];
extern M2C_UNK D_005355F0[];

s32 func_0024B0B8(s32 arg0) {
    u8 sp[0x10];
    s32 temp_s0;

    copy_pair(sp, arg0);
    temp_s0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x34C, (s32) (void *)D_0051A9C8) + 0x50;
    func_00249F10(temp_s0);
    return func_00249FA0(temp_s0, (s32) (void *)D_005355F0, 0x355, (s32) (void *)D_0051A9C8);
}
