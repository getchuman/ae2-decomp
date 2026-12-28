#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2C40(f32);
void func_002EA278(s32, s32);

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_002E73C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f20;
    f32 angle;
    s128 temp_v0;
    s32 side;
    s32 temp_v1;
    s32 temp_v1_2;

    angle = 0.0f;
    temp_v1 = M2C_FIELD(arg3, s32 *, 0x34);
    side = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v1 == 0) {
        goto block_6;
    }
    if (temp_v1 != 1) {
        goto skip;
    }
    goto wait;
skip:
    goto done;
block_6:
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & 0xFFEFFFFF);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & 0x1FFFFFFF);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) | 0x80000);
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_v1_2 & 0x8000) {
        angle = M2C_FIELD(arg0, f32 *, 0x14) - 0.78539813f;
        if (side != 0) {
            M2C_FIELD(arg2, s32 *, 8) |= 0x02000000;
        } else {
            M2C_FIELD(arg2, s32 *, 8) |= 0x01000000;
        }
    } else if (temp_v1_2 & 0x10000) {
        angle = M2C_FIELD(arg0, f32 *, 0x14) + 0.78539813f;
        if (side == 0) {
            M2C_FIELD(arg2, s32 *, 8) |= 0x02000000;
        } else {
            M2C_FIELD(arg2, s32 *, 8) |= 0x01000000;
        }
    }
    temp_f20 = -func_001A2C40(angle - 1.5707963f);
    temp_v0 = vec_set(temp_f20, 0.0f, func_001A2C40(angle), 1.0f);
    M2C_FIELD(arg1, Vector *, 0x220).q = M2C_FIELD(arg1, Vector *, 0x1E0).q = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0x2710;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) | 0x40);
    M2C_FIELD(arg3, s32 *, 0x34) = 1;
    goto done;
wait:
    if (M2C_FIELD(arg2, f32 *, 0x24) != M2C_FIELD(arg2, f32 *, 0x2C)) {
        goto done;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & ~0x200);
    M2C_FIELD(arg2, s32 *, 0x10) = (s32) (M2C_FIELD(arg2, s32 *, 0x10) & 0xFFF7FFFF);
    M2C_FIELD(arg0, s32 *, 0x68) = 0x14;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & ~0xC);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) & ~0x40);
    func_002EA278(arg0, arg3);
done:
    return 0;
}
