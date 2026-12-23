#include "common.h"
#include "m2c_macros.h"

/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void copy_pair(void *to, void *from) { ((s64 *) to)[0] = ((s64 *) from)[0]; ((s64 *) to)[1] = ((s64 *) from)[1]; }
s32 func_00249F10(s32);
s32 func_00249FA0(s32, s32, s32, s32);
s32 func_0024B0B8(s32);
void func_0024BDB8(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_0051AB00[];
extern M2C_UNK D_005355F0[];
extern M2C_UNK D_00535620[];

void func_0024C020(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    s32 temp_s0;
    s32 temp_s3;

    copy_pair(sp, arg0);
    temp_s3 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x58F, (s32) (void *)D_0051AB00);
    func_0024BDB8((s32) sp);
    M2C_FIELD(sp, s128 *, 0x10) = arg1;
    M2C_FIELD(temp_s3, s128 *, 0x80) = arg1;
    temp_s0 = func_00249FA0((s32) sp, (s32) (void *)D_005355F0, 0x598, (s32) (void *)D_0051AB00);
    func_00394048((s32) (sp + 0x20), (s32) (void *)D_00535620, (s32) (sp + 0x10));
    M2C_FIELD(sp, s8 *, 0x2F) = 0;
    if (func_00249F10(temp_s0 + 0x50) != 0) {
        func_0024B0B8((s32) sp);
        M2C_FIELD(sp, s8 *, 0x21) = 0x6C;
    }
}
