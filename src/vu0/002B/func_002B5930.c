#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
extern f32 D_00535944;
extern s8 D_00535959;
extern s128 D_004D5320[];
typedef struct { u8 unk0[0x76]; s8 unk76; s32 unk78; } S1C0;
extern S1C0 D_003E01C0;

f32 func_001A2C40(f32);
s32 func_002AC478(s32, s32);
void func_0029B688(s32, s128, f32);
void func_002B56F8(s32, s128, s32, s32);
void func_002C3F00(s32);

static inline void go(s32 arg0, s128 dir, f32 speed) {
    M2C_FIELD(arg0, f32 *, 0x948) = speed;
    func_0029B688(arg0, dir, speed);
}
s32 func_002B5930(s32 arg0) {
    s128 v = M2C_FIELD(arg0, s128 *, 0xBF0);
    s32 has = vec_is_nonzero(v);
    s128 dir;
    f32 d;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x510) - 0x8D) < 4) {
        return 0;
    }
    if (!(D_00535944 >= 1.0f)) {
        return 0;
    }
    if (D_00535959 != 0 || has) {
    if (has) {
        dir = vec_normalize(v);
    } else {
        dir = vec_normalize(D_004D5320[0]);
    }
    d = vec_x(vec_dot(M2C_FIELD(arg0, s128 *, 0x8E0), dir));
    if (d < func_001A2C40(0.8726645f)) {
        f32 side = low_float(prot3w(vec_cross(M2C_FIELD(arg0, s128 *, 0x8E0), dir)));
        s32 turn;

        if (D_003E01C0.unk78 >= 3) {
            if (D_003E01C0.unk76 < 0) {
                side = 1.0f;
            } else {
                side = -1.0f;
            }
        }
        turn = side < 0.0f ? 6 : 4;
        M2C_FIELD(arg0, s8 *, 0x10C0) = 4;
        M2C_FIELD(arg0, s128 *, 0xBE0) = dir;
        go(arg0, dir, 0.1745329f);
        func_002C3F00(3);
        func_002B56F8(arg0, dir, turn, -1);
    } else if (M2C_FIELD(arg0, s32 *, 0x510) == 0x94 && D_00535944 >= 1.0f) {
        M2C_FIELD(arg0, s128 *, 0xBE0) = dir;
        func_002AC478(arg0, 1);
        M2C_FIELD(arg0, f32 *, 0x534) = 1.0f;
        M2C_FIELD(arg0, s128 *, 0x8F0) = (s128) 0;
        M2C_FIELD(arg0, f32 *, 0x9A0) = M2C_FIELD(arg0, f32 *, 0xBE0) * 0.99999995f;
        M2C_FIELD(arg0, f32 *, 0x9A4) = 1.7999999f;
        M2C_FIELD(arg0, f32 *, 0x9A8) = M2C_FIELD(arg0, f32 *, 0xBE8) * 0.99999995f;
        func_0029B688(arg0, M2C_FIELD(arg0, s128 *, 0xBE0), 0.1745329f);
        func_002C3F00(3);
        M2C_FIELD(arg0, s8 *, 0xA4E) = 0xD;
    } else {
        func_002B56F8(arg0, dir, 1, -1);
    }
    M2C_FIELD(arg0, s128 *, 0xBF0) = (s128) 0;
        return 1;
    }
    return 0;
}
