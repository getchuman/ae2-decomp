#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_002E6580(s32);
s32 func_00317FF8(void);

typedef union { void *p; s32 word; } StateField;
extern StateField D_004D9EC8[];
extern void *D_00535C38;

s32 func_002DF588(s32 arg0, s32 arg1) {
    StateField *global;
    s32 flags;
    f32 value;
    f32 cap;
    s32 mode;
    s32 status;
    /* Matching device: carry the early return code in v0. */
    register s32 result __asm__("$2");

    mode = M2C_FIELD(arg0, s32 *, 0xC0);
    result = 1;
    if (mode == 5) {
        if (M2C_FIELD(D_00535C38, s32 *, 0x40) == mode) {
            status = func_00317FF8();
            if (status != 0) {
                goto check_flags;
            }
            M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) | 0x80000);
            return status;
        }
    check_flags:
        result = 3;
        if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x2E9170) {
            return result;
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
        flags = M2C_FIELD(arg0, s32 *, 0xB4) | 0x200010;
        flags &= 0xDFFFFFFF;
        /* Matching device: materialize the global address before storing flags,
         * then begin the vector loads after the store. */
        global = D_004D9EC8;
        __asm__ volatile("" : : "r"(global));
        M2C_FIELD(arg0, s32 *, 0xB4) = flags;
        __asm__ volatile("");

        M2C_FIELD(arg0, VecUnion *, 0x1D0).v = vec_set(M2C_FIELD(global[0].p, f32 *, 0x180), M2C_FIELD(global[0].p, f32 *, 0x184), M2C_FIELD(global[0].p, f32 *, 0x188), 1.0f);
        value = M2C_FIELD(global[0].p, f32 *, 0x1E0);
        if (2.9f < value) {
            cap = 2.2f;
            M2C_FIELD(arg0, f32 *, 0xD8) = cap;
        } else {
            M2C_FIELD(arg0, f32 *, 0xD8) = value * 0.6f;
        }
        result = 0;
    }
    return result;
}
