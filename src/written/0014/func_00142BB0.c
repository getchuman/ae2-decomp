#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
f32 func_00138500(s32, s128);
s32 func_001429B0(s32);
s32 func_001429D0(s128);
s32 func_00142AB0(s32);
s128 func_00142B30(s32);
s32 func_001435E0(s32, s32);

extern M2C_UNK D_003B23B0[];
extern M2C_UNK D_003B24B0[];
extern M2C_UNK D_003B25B0[];
extern M2C_UNK D_003B25F0[];

s32 func_00142BB0(s32 arg0, s128 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 secondScore;
    f32 firstScore;
    s32 offset;
    s32 index;
    s32 current;
    s32 actor;
    s32 column;
    s32 override;
    s32 side;
    s32 odd;
    /* Matching devices: pin the table base and result, and preserve both
     * address calculations before the first lookup. */
    register s32 result __asm__("$17");

    actor = M2C_FIELD(arg0, s32 *, 0);
    current = func_00142AB0(arg0);
    index = func_001429B0(arg0);
    column = func_001429D0(arg1);
    if (arg3 != 0) {
        M2C_FIELD(arg3, s32 *, 0) = 0;
    }
    if (arg4 != 0 || current == -1) {
        side = *(s32 *)((void *)D_003B23B0 + ((index * 8 + column) * 4));
    } else {
        side = *(s32 *)((void *)D_003B24B0 + ((current * 8 + column) * 4));
    }
    override = M2C_FIELD(arg0, s32 *, 0x3D4);
    if (override != -1) {
        side = ((side ^ 3) != 0) ? override : side;
    }
    if (side != 2) {
        if (side == 3) {
            return -1;
        }
        goto check_side;
    }
    {
        register s32 *base __asm__("$16");
        register s32 *pair __asm__("$17");
        s32 *first;
        base = (s32 *)D_003B25B0;
        offset = index * 8;
        side = 0;
        first = (s32 *)(offset + (s32)base);
        __asm__("" : "+r"(base));
        pair = (s32 *)(offset + (s32)base);
        __asm__("" : "+r"(first), "+r"(pair));
        firstScore = func_00138500(actor, func_00142B30(*first));
        secondScore = func_00138500(actor, func_00142B30(pair[1]));
        if (!(firstScore < secondScore)) {
            side = 1;
            if (!(secondScore < firstScore)) {
                side = random_below(2);
            }
        }
    }
check_side:
    odd = index & 1;
    if ((odd == 0) && (func_001435E0(arg0, *(s32 *)((void *)D_003B25F0 + (((index * 2) + side) * 4))) != 0)) {
        side ^= 1;
        if (arg3 != 0) {
            M2C_FIELD(arg3, s32 *, 0) = 1;
        }
    }
    if (arg2 != 0) {
        M2C_FIELD(arg2, s32 *, 0) = side;
    }
    if (current == -1) {
        result = *(s32 *)((void *)D_003B25B0 + (((index * 2) + side) * 4));
    } else {
        result = current + 1;
        if (result >= 8) result = 0;
        if (side == 0) {
            result = current - 1;
            if (result < 0) result = 7;
        }
    }
    return result;
}
