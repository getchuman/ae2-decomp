#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

/* Pack one float into a script value with the upper three words zeroed. */
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}
static inline s128 ask_message_15(s32 who, f32 a, f32 b) {
    s128 r;

    script_begin();
    script_push(script_float(a));
    script_push(script_float(b));
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 15, (s128) 0);
    script_end();
    return r;
}
extern f32 D_00535940;
extern s32 D_003E01C4[];
extern VecUnion D_004D5310[];
s32 func_002A1C08(s32, s32, f32, f32, f32, f32);
void func_001C9550(void *, s128);

f32 func_001A2C40(f32);
void func_0029B688(s32, s128, f32);
void func_0029BC90(s32, s32, f32, s32);

void func_002A1EB0(s32 arg0) {
    VecUnion m[4], v, dot;
    s128 dir, to, rotated;
    f32 time;
    f32 dy, f, x, z;
    f32 threshold;
    /* Matching device to load the horizontal scale before the vector components. */
    register f32 dx __asm__("$f2");
    s32 k, step, kind;

    if (M2C_FIELD(arg0, s32 *, 0x7D0) == 0) {
        func_002A1C08(0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
        return;
    }
    send_message_14(M2C_FIELD(arg0, s32 *, 0x7D0), 0, m);
    mat_copy((void *) (arg0 + 0x790), m);
    M2C_FIELD(arg0, VecUnion *, 0x8A0).v = m[3].v;
    dir = vec_normalize(ask_message_15(M2C_FIELD(arg0, s32 *, 0x7D0), M2C_FIELD(arg0, f32 *, 0x9EC), M2C_FIELD(arg0, f32 *, 0x9F8)));
    if (D_00535940 > 0.0f) {
        if (M2C_FIELD(arg0, s32 *, 0x510) != 0x70) {
            k = 30;
            if (M2C_FIELD(arg0, s32 *, 0x510) == 0x6E) {
                k = 0;
            }
            func_0029BC90(arg0, 0x70, 0.5f, 4);
            M2C_FIELD(arg0, f32 *, 0x524) = k;
        }
        func_001C9550((void *) 0x70003210, dir);
        mat_inverse((void *) 0x70003210, (void *) 0x70003210);
        rotated = mat_apply((void *) 0x70003210, D_004D5310[0].v);
        time = M2C_FIELD(arg0, f32 *, 0x524);
        v.v = rotated;
        threshold = 30.0f;
        step = 30;
        if (!(time >= threshold)) {
            step = 0;
        }
        if (step >= 0) {
            f = float_clamp(func_001A2C40((time - (f32) step) * 0.033333332f * 3.1415926f - 1.5707963f), 0.2f, 1.0f);
            dx = M2C_FIELD(arg0, f32 *, 0x9F0);
            z = v.f[2];
            dx = dx * z * f;
            dy = M2C_FIELD(arg0, f32 *, 0x9FC) * -(x = v.f[0]) * f;
            M2C_FIELD(arg0, f32 *, 0x9EC) = float_clamp(M2C_FIELD(arg0, f32 *, 0x9EC) + dx, 0.0f, 1.0f);
            M2C_FIELD(arg0, f32 *, 0x9F8) = float_clamp(M2C_FIELD(arg0, f32 *, 0x9F8) + dy, 0.0f, 1.0f);
        } else {
            z = v.f[2];
            x = v.f[0];
        }
        M2C_FIELD(arg0, f32 *, 0x534) = float_abs(x) * 1.05f + float_abs(z) * 1.05f + 0.5f;
        to = dir;
        dot.v = vec_dot(D_004D5310[0].v, to);
        if (dot.f[0] > 0.7f || dot.f[0] < -0.7f) {
            if (dot.f[0] < 0.0f) {
                to = vec_scale(dir, -1.0f);
            }
            func_0029B688(arg0, to, 0.1745329f);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x510) == 0x70) {
        kind = 0x6E;
        if (M2C_FIELD(arg0, f32 *, 0x524) < 30.0f) {
            kind = 0x6F;
        }
        func_0029BC90(arg0, kind, 0.5f, 8);
    }
    M2C_FIELD(arg0, VecUnion *, 0x9A0).v = 0;
    M2C_FIELD(arg0, VecUnion *, 0x8F0).v = 0;
    if (D_003E01C4[0] & 0xA00) {
        func_002A1C08(0, 0, 0.0f, 0.0f, 0.0f, 0.0f);
    }
}
