#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00137AE0(s32, s32);
s128 func_00138B18(s32, s128);
s32 func_0013A9D0(s32, s128, s128, f32);
void func_0013B030(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0017C400(s128, s128);
f32 func_0017C4C0(s128, s128);
s32 func_001B7A08(s32, s32, s32);
s32 func_002812C0(s128, s128, s128, f32);

extern M2C_UNK D_004F5400[];
extern M2C_UNK D_004F5410[];
extern M2C_UNK D_004F5420[];

void func_0016FD20(s32 arg0) {
    s128 first;
    s128 up;
    s128 second;
    s32 actor;

    actor = M2C_FIELD(arg0, s32 *, 0);
    first = func_00138B18(actor, M2C_FIELD((void *)D_004F5400, s128 *, 0));
    second = func_00138B18(actor, M2C_FIELD((void *)D_004F5410, s128 *, 0));
    if (func_0017C4C0(first, second) <= 20.0f) {
        if (func_0013A9D0(actor, first, second, 20.0f) != 0) {
            func_0013B030(actor, vec_with_z((s128) 0, 1.0f));
        }
        if (M2C_FIELD(arg0, s32 *, 0x14A4) == 0) {
            M2C_FIELD(arg0, s32 *, 0x14A4) = 1;
            /* The game discards this direction before constructing the up vector. */
            func_0017C378(first, second);
            up = vec_with_y((s128)0, 1.0f);
            func_002812C0(M2C_FIELD((void *)D_004F5420, s128 *, 0), func_0017C400(first, second), up, 1.0f);
            if (M2C_FIELD(arg0, s32 *, 0x14B0) != 0) {
                func_001B7A08(M2C_FIELD(arg0, s32 *, 0x534), 0x7FF, 0x7FF);
                return;
            }
            func_001B7A08(M2C_FIELD(arg0, s32 *, 0x530), 0x7FF, 0x7FF);
            func_00137AE0(actor, M2C_FIELD(arg0, s32 *, 0x498));
            return;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x14A4) = 0;
    }
}
