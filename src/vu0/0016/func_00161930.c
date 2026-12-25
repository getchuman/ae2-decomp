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
void func_001C9108(void *, f32);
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
static inline f32 angle_zx(f32 z, f32 x) {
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
extern s128 D_004F2D40[];
static inline void mat_at(void *m, s128 v) {
    mat_translation(m, &v);
}

f32 func_0017C520(s128);
s128 func_001383B8(s32);
s128 func_00138468(s32) __attribute__((pure));
s128 func_00138B18(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0017CAC8(s128, f32);
s32 func_001DA978(s32);

void func_00161930(s32 arg0, s32 arg1) {
    s32 owner = M2C_FIELD(arg0, s32 *, 0);
    VecUnion m[4], turn[4];
    s128 at = func_00138B18(owner, D_004F2D40[0]);
    f32 yaw = func_0017C520(vec_scale(func_00138468(owner), -1.0f));
    s128 way = func_0017CAC8(func_0017C378(func_001383B8(owner), at), 3.1415921f - yaw);
    f32 pitch;

    if (arg1 != 0) {
        pitch = angle_zx(low_float(pcpyud_a0(way)), low_float(prot3w(way))) + 0.3490658f;
    } else {
        pitch = 0.0f;
    }
    mat_at(m, at);
    func_001C9178(turn, yaw);
    mat_mul(m, m, turn);
    func_001C9108(turn, pitch);
    mat_mul(m, m, turn);
    send_message_12(func_001DA978(((s32 *) (arg0 + 0x740))[M2C_FIELD(arg0, s32 *, 0x78C)]), m, (s128) 0, 0.0f);
}
