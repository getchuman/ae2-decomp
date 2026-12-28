#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_002D9900(s32 arg0, s32 arg1) {
    s32 flags = M2C_FIELD(arg1, s32 *, 0x2CC);
    /* Matching device: keep the candidate and result vectors in separate registers. */
    register s128 result __asm__("$6") = 0;
    register s128 value __asm__("$4");

    if (flags & 0x80) {
        value = M2C_FIELD(arg1, s128 *, 0x690);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x100) {
        value = M2C_FIELD(arg1, s128 *, 0x6A0);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x200) {
        value = M2C_FIELD(arg1, s128 *, 0x6B0);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x400) {
        value = M2C_FIELD(arg1, s128 *, 0x6C0);
        if (vec_is_nonzero(value)) {
            /* Retail tests 0x6C0 here but returns the preceding vector. */
            result = M2C_FIELD(arg1, s128 *, 0x6B0);
            M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
            goto done;
        }
    }
    if (flags & 0x8000) {
        value = M2C_FIELD(arg1, s128 *, 0x710);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x10000) {
        value = M2C_FIELD(arg1, s128 *, 0x720);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x20000) {
        value = M2C_FIELD(arg1, s128 *, 0x730);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x40000) {
        value = M2C_FIELD(arg1, s128 *, 0x740);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x80000) {
        value = M2C_FIELD(arg1, s128 *, 0x750);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    if (flags & 0x200000) {
        value = M2C_FIELD(arg1, s128 *, 0x770);
        if (vec_is_nonzero(value)) {
            goto primary;
        }
    }
    goto fallback;
primary:
    result = value;
    M2C_FIELD(arg1, s32 *, 0x7DC) = 1;
    goto done;
fallback:
    if (flags & 0x800) {
        value = M2C_FIELD(arg1, s128 *, 0x6D0);
        if (vec_is_nonzero(value)) {
            goto secondary;
        }
    }
    if (flags & 0x1000) {
        value = M2C_FIELD(arg1, s128 *, 0x6E0);
        if (vec_is_nonzero(value)) {
            goto secondary;
        }
    }
    if (flags & 0x2000) {
        value = M2C_FIELD(arg1, s128 *, 0x6F0);
        if (vec_is_nonzero(value)) {
            goto secondary;
        }
    }
    if (flags & 0x4000) {
        value = M2C_FIELD(arg1, s128 *, 0x700);
        if (vec_is_nonzero(value)) {
            goto secondary;
        }
    }
    goto done;
secondary:
    if (M2C_FIELD(arg1, s32 *, 0x7DC) != 0) return 0;
    result = value;
done:
    return result;
}
