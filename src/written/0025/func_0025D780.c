#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"

s32 func_00249F10(s32);
s32 func_0024A150(s32);
s32 func_0024B0B8(s32);
s32 func_0025E480(s32, s32);

s32 func_0025D780(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    /* arg0 receives the returned handle. The two handles on the stack use the same 16-byte layout. */
    s32 slot;
    s64 second;
    u8 sp[0x20];
    s32 i;
    slot = arg1 + 0x3AF70;
    for (i = 0; i < 0x20; i++) {
        if (func_00249F10(slot) != 1) {
            goto block_3;
        }
        goto block_6;
    block_3:
        func_0025E480((s32) (sp + 0x10), arg2);
        M2C_MEMBER(slot, s64 *, 0) = M2C_FIELD(sp, s64 *, 0x10);
        second = M2C_FIELD(sp, s64 *, 0x18);
        M2C_MEMBER(slot, s64 *, 8) = second;
        M2C_FIELD(sp, s64 *, 0x0) = M2C_MEMBER(slot, s64 *, 0);
        M2C_FIELD(sp, s64 *, 0x8) = second;
        M2C_FIELD(func_0024B0B8((s32) sp), AnyField *, 0x84).w = arg3;
        M2C_FIELD(arg0, s64 *, 0) = (s64) M2C_MEMBER(slot, s64 *, 0);
        M2C_FIELD(arg0, s64 *, 8) = (s64) M2C_MEMBER(slot, s64 *, 8);
        goto block_8;
    block_6:
        slot += 0x10;
    }
    func_0024A150(arg0);
block_8:
    return arg0;
}
