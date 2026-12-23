#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_00195048(s128);
f32 func_00197890(s128);

static inline s32 func_00195048_inline(s128 a0) {
    return func_00195048(a0);
}

static inline f32 func_00197890_inline(s128 a0) {
    return func_00197890(a0);
}

void func_00194508(s128 arg0, f32 fparg0, f32 fparg1) {
    void * temp_v0;
    f32 tmp16;
    f32 fparg0_ = fparg0;
    f32 fparg1_ = fparg1;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        M2C_FIELD(temp_v0, u32 *, 0x3C) = M2C_FIELD(temp_v0, u32 *, 0x38) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x30) = fparg0_;
        M2C_FIELD(temp_v0, f32 *, 0x34) = fparg1_;
        if (M2C_FIELD(temp_v0, u32 *, 0x5C) != 0) {
            tmp16 = func_00197890(arg0);
            M2C_FIELD(temp_v0, f32 *, 0x30) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x30) - tmp16);
        }
        do { } while (0);
    }
}
