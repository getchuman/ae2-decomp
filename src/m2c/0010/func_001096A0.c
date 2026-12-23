#include "common.h"
#include "m2c_macros.h"

s32 func_00109298(s32);
s32 func_00109350(s32, s32);
void func_00109658(s32, s32);
void func_001FEE80(s32, s32);
s32 func_001FEEB8(s32, s32, s32, s32, s32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 start_work(s32 owner, s32 first, s32 second, s32 name, s32 work, s32 last) { return func_001FEEB8(owner, name, work, first, second, last); }
extern M2C_UNK D_004E5E90[];

void func_001096A0(s32 arg0, s128 arg1, s128 arg2, s32 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    func_001FEE80(start_work(arg0, (s32) func_00109298, (s32) func_00109350, (s32) (void *)D_004E5E90, (s32) sp, 0), (s32) func_00109658);
}
