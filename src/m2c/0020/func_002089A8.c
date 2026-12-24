#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001B7A88(s32, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001B7A88(s32, s128, f32);
s32 func_001C6840(s32, s32, s32);
s32 func_001C6988(s128);
extern s32 D_0053662C;
static inline s32 slot(s128 at) {
    if (D_0053662C < 0) {
        D_0053662C = func_001C6988(at);
    }
    return D_0053662C;
}

void func_002089A8(s32 arg0, s32 arg1) {
    s32 kind;

    if (M2C_FIELD(arg1, s32 *, 4) >= 0) {
        func_001B7A88(M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg0, s128 *, 0x290), M2C_FIELD(arg1, f32 *, 8));
    } else {
        kind = 0;
        if (M2C_FIELD(arg1, s32 *, 4) != -1) {
            kind = M2C_FIELD(arg1, s32 *, 4) == -2 ? 1 : 2;
        }
        func_001B7A88(func_001C6840(1, kind, slot(M2C_FIELD(arg0, s128 *, 0x290))), M2C_FIELD(arg0, s128 *, 0x290), M2C_FIELD(arg1, f32 *, 8));
    }
}
