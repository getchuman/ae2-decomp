#include "common.h"
#include "m2c_macros.h"

s32 func_002A12F0(s32, s32, f32, f32, f32, f32);
s32 func_002A1508(s32);
extern M2C_UNK D_004D4220[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;
s128 func_002AC610(s32, s32, f32, f32);
s32 func_0029BBC8(s32, s32);
s32 func_002AC478(s32, s32);
void func_0029BC90(s32, s32, s32, f32);
void func_002AC438(s32, s32);

s32 func_002A11F0(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s32 g = (s32) D_004D4220;

    if (arg0 == 1) {
        if (func_002A12F0(g, arg1, fparg0, fparg1, fparg2, fparg3) == 0) {
            func_0029BBC8(g, 0xE);
            return 0;
        }
        return 1;
    }
    if (func_002A1508(g) == 0) {
        if (arg0 == 2) {
            func_002AC438(g, 1);
            func_002AC610(g, 1, 0.0f, 0.0f);
        } else {
            func_002AC438(g, 1);
            M2C_FIELD(g, s32 *, 0x510) = 0;
            func_002AC478(g, 2);
            func_0029BC90(g, 9, 0, 1.0f);
            M2C_FIELD(g, f32 *, 0x9A0) = M2C_FIELD(g, f32 *, 0x8E0) * -0.2f;
            M2C_FIELD(g, f32 *, 0x9A8) = M2C_FIELD(g, f32 *, 0x8E8) * -0.2f;
            M2C_FIELD(g, Vector *, 0x8F0).q = M2C_FIELD(g, Vector *, 0x9A0).q;
        }
        M2C_FIELD(g, s8 *, 0x9E0) = 1;
        return 0;
    }
    return 1;
}
