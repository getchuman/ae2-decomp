#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
f32 func_001A2D50(f32);
void func_001C9178(void *, f32);
void func_0017CBB8(void *, s128, s128, f32);
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}
static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push(m[0].v);
    script_push(m[1].v);
    script_push(m[2].v);
    script_push(m[3].v);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}
static inline f32 angle_xz(f32 x, f32 z) {
    f32 angle;

    if (z == 0.0f) {
        if (x < 0.0f) {
            angle = -1.5707963f;
        } else {
            angle = 1.5707963f;
        }
    } else {
        angle = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
    }
    return angle;
}

s32 func_002C3208(void);

void func_0017FA80(s128 arg0, s128 arg1, s128 arg2, s128 arg3, s128 arg4, s128 arg5) {
    VecUnion m[4], back[4], turn[4], look[4];
    s128 off;

    mat_translation(m, &arg0);
    func_001C9178(turn, angle_xz(low_float(arg2), low_float(pcpyud_a0(arg2))));
    mat_mul(m, m, turn);
    if (!vec_equal(arg3, arg4)) {
        func_0017CBB8(look, arg3, arg4, 0.0f);
        mat_mul(m, m, look);
    }
    off = vec_scale(arg1, -1.0f);
    mat_translation(back, &off);
    mat_mul(m, m, back);
    send_message_12(func_002C3208(), m, arg5, 0.0f);
}
