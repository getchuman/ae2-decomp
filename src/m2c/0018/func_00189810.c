#include "common.h"

s32 func_0036ED18(s32, s32, s32, s32);
s32 func_00392EC4(s32, s32, s32);
void func_0039CB40(s32);
void func_0039CB60(s32);
s32 func_003A1138(s32, s32, s32);
extern s32 D_0053445C;
extern s32 D_00536320;
typedef struct { u8 p0[0x80]; s32 f80; u8 p1[0x8]; u32 f8C; s32 f90; u8 p2[0x4]; u32 f98; } T00538170;
extern T00538170 D_00538170;
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_0036ED18_inline(s32 a0, s32 a1, s32 a2, s32 a3) { return func_0036ED18(a0, a1, a2, a3); }

s32 func_00189810(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x10];
    s32 var_s0;

    func_0039CB60(D_00536320);
    if (D_0053445C == 3) {
        if (D_00538170.f80 == 0) {
            if (D_00538170.f8C >= D_00538170.f98) {
                func_0039CB40(D_00536320);
                return 0;
            }
            var_s0 = func_0036ED18_inline(arg1 >> 0xB, arg0, arg2, (s32) sp) << 0xB;
        } else {
            var_s0 = func_003A1138(D_00538170.f90, arg0, arg1);
            if (var_s0 < arg1) {
                func_00392EC4(arg0 + var_s0, 0, arg1 - var_s0);
            }
        }
        D_00538170.f8C += var_s0;
        func_0039CB40(D_00536320);
        return var_s0;
    }
    func_0039CB40(D_00536320);
    return -1;
}
