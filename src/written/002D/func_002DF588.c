#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002E6580(s32);
s32 func_00317FF8(void);

typedef union { void *p; s32 word; } StateField;
extern void *D_004D9EC8[];
extern void *D_00535C38;

s32 func_002DF588(s32 arg0, s32 arg1) {
    s32 mode;
    s32 status;
    f32 value;

    mode = M2C_FIELD(arg0, s32 *, 0xC0);
    if (mode != 5) {
        return 1;
    }
    if (M2C_FIELD(D_00535C38, s32 *, 0x40) == mode) {
        status = func_00317FF8();
        if (status == 0) {
            M2C_FIELD(arg0, s32 *, 0xB4) |= 0x80000;
            return status;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x2E9170) {
        return 3;
    }
    if (arg1 != 0) {
        f32 roll = random_unit();

        if (M2C_FIELD(M2C_FIELD(arg0, StateField *, 0x80).p, f32 *, 0x38) < roll) {
            return 1;
        }
    }
    if (func_002E6580(arg0 + 0x80) == 0) {
        return 2;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) |= 0x200010;
    M2C_FIELD(arg0, s32 *, 0xB4) &= 0xDFFFFFFF;
    M2C_FIELD(arg0, VecUnion *, 0x1D0).v = vec_set(M2C_FIELD(D_004D9EC8[0], VecUnion *, 0x180).f[0], M2C_FIELD(D_004D9EC8[0], VecUnion *, 0x180).f[1], M2C_FIELD(D_004D9EC8[0], VecUnion *, 0x180).f[2], 1.0f);
    value = M2C_FIELD(D_004D9EC8[0], f32 *, 0x1E0);
    if (value > 2.9f) {
        M2C_FIELD(arg0, f32 *, 0xD8) = 2.2f;
    } else {
        M2C_FIELD(arg0, f32 *, 0xD8) = value * 0.6f;
    }
    return 0;
}
