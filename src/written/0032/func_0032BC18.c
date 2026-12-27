#include "common.h"
#include "m2c_macros.h"

s32 func_0032CC88(s32, s32);
s32 func_0032CCB8(s32);
s32 func_0032CE78(s32, s32);

extern s32 D_004D9EC8[];
extern s32 D_00535A28;

#define FIELD(off) M2C_FIELD(rules, s32 *, off)

s32 func_0032BC18(s32 index, s32 arg) {
    s32 rules = D_00535A28 + index * 0x2A0;
    s32 side = M2C_FIELD(arg, s32 *, 8);
    s32 start = 5 * side + 1;
    s32 end = 5 * side + 6;
    s32 mask = 0;
    s32 i, bit, player, x, y;

    if (FIELD(0x1D8)) {
        for (i = start, bit = 0; i < end; i++, bit++) {
            if (!FIELD(0x1EC) && i == M2C_FIELD(arg, s32 *, 0x44)) {
                if (!FIELD(0x1F4))
                    mask |= 1 << bit;
                continue;
            }
            if (!FIELD(0x1F0) && func_0032CE78(1, i)) {
                if (!FIELD(0x1F4))
                    mask |= 1 << bit;
                continue;
            }
            player = D_004D9EC8[i] + 0x460;
            x = func_0032CC88(arg, M2C_FIELD(player, s32 *, 0x38));
            y = func_0032CCB8(M2C_FIELD(player, s32 *, 0x38));
            if (x < FIELD(0x1DC))
                mask |= 1 << bit;
            if (x > FIELD(0x1E0))
                mask |= 1 << bit;
            if (y < FIELD(0x1E4))
                mask |= 1 << bit;
            if (y > FIELD(0x1E8))
                mask |= 1 << bit;
        }
        if (!FIELD(0x1F4)) {
            if (mask != 0x1F)
                return 0;
        } else if (mask)
            return 0;
    }

    mask = 0;
    side ^= 1;
    start = 5 * side + 1;
    end = 5 * side + 6;
    if (FIELD(0x1F8)) {
        for (i = start, bit = 0; i < end; i++, bit++) {
            if (!FIELD(0x20C) && func_0032CE78(1, i)) {
                if (!FIELD(0x210))
                    mask |= 1 << bit;
                continue;
            }
            player = D_004D9EC8[i] + 0x460;
            x = func_0032CC88(arg, M2C_FIELD(player, s32 *, 0x38));
            y = func_0032CCB8(M2C_FIELD(player, s32 *, 0x38));
            if (x < FIELD(0x1FC))
                mask |= 1 << bit;
            if (x > FIELD(0x200))
                mask |= 1 << bit;
            if (y < FIELD(0x204))
                mask |= 1 << bit;
            if (y > FIELD(0x208))
                mask |= 1 << bit;
        }
        if (!FIELD(0x210)) {
            if (mask != 0x1F)
                return 0;
        } else if (mask)
            return 0;
    }
    return 1;
}
