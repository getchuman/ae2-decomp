#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001DA650(s128);
s32 func_001DA8C8(s32);
s32 func_0033B780(s32);

s32 func_0033CC70(s32 arg0, s32 arg1, void *arg2) {
    s128 temp_a0;
    s128 var_a0;
    s32 count;
    s32 temp_a1;
    s32 temp_v0;
    /* Matching device: preserve the registers for flags, base and offset.
     * The clobber keeps the address calculation after the change count. */
    register s32 state __asm__("$4");
    s32 temp_v0_3;
    s32 flags;
    s32 temp_v1;
    s32 i;
    s32 var_v0_2;
    register void *table __asm__("$20");
    void *base;
    void *prev;
    void *names2;
    void *names;
    register s32 offset __asm__("$22");

    count = 0;
    if (M2C_FIELD(arg2, s32 *, 0x2BC) & 2) {
        i = 0;
        if (M2C_FIELD(arg2, s32 *, 0x450) > 0) {
            table = arg2 + 0xC;
            offset = 0x470;
            prev = arg2 + 0x47C;
            names = arg2 + 0x3C0;
            do {
                temp_a0 = M2C_FIELD(names, s128 *, 0);
                names += 0x10;
                temp_v0 = func_0033B780(func_001DA650(temp_a0));
                if (temp_v0 != 0) {
                    state = func_001DA8C8(temp_v0);
                    base = table;
                    if (((state & 1) && !(M2C_FIELD(prev, s32 *, 0) & 1)) ||
                        (!(state & 1) && (M2C_FIELD(prev, s32 *, 0) & 1))) {
                        count++;
                        __asm__ volatile("" ::: "$2");
                    }
                    M2C_FIELD(base + offset, s32 *, 0) = state;
                }
                i += 1;
                offset += 4;
                prev += 4;
            } while (i < M2C_FIELD(arg2, s32 *, 0x450));
        }
        if (count != 0) {
            temp_v1 = M2C_FIELD(arg2, s32 *, 0x2CC);
            if (temp_v1 & 1) {
                var_v0_2 = temp_v1 & ~1;
                M2C_FIELD(arg2, s32 *, 0x2CC) = var_v0_2;
            } else {
                var_v0_2 = temp_v1 | 1;
                M2C_FIELD(arg2, s32 *, 0x2CC) = var_v0_2;
            }
            temp_a1 = M2C_FIELD(arg2, s32 *, 0x2CC);
            if (temp_a1 & 1) {
                M2C_FIELD(arg2, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg2, s32 *, 0x2C4) & ~1);
                if (M2C_FIELD(arg2, s32 *, 0x2B8) & 0x40) {
                    M2C_FIELD(arg2, s32 *, 0x2CC) = (s32) (temp_a1 | 0x20000000);
                }
            }
        }
    } else {
        i = 0;
        if (M2C_FIELD(arg2, s32 *, 0x450) > 0) {
            names2 = arg2 + 0x3C0;
            do {
                var_a0 = M2C_FIELD(names2, s128 *, 0);
                names2 += 0x10;
                temp_v0_3 = func_0033B780(func_001DA650(var_a0));
                if (temp_v0_3 != 0) {
                    count += func_001DA8C8(temp_v0_3) & 1;
                }
                i += 1;
            } while (i < M2C_FIELD(arg2, s32 *, 0x450));
        }
        if (count >= M2C_FIELD(arg2, s32 *, 0x454)) {
            flags = M2C_FIELD(arg2, s32 *, 0x2CC) | 1;
            M2C_FIELD(arg2, s32 *, 0x2CC) = flags;
            M2C_FIELD(arg2, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg2, s32 *, 0x2C4) & ~1);
            if (M2C_FIELD(arg2, s32 *, 0x2B8) & 0x40) {
                M2C_FIELD(arg2, s32 *, 0x2CC) = (s32) (flags | 0x20000000);
            }
        } else {
            M2C_FIELD(arg2, s32 *, 0x2C4) = (s32) (M2C_FIELD(arg2, s32 *, 0x2C4) | 1);
        }
    }
    return 0;
}
