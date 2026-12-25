#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
f32 func_001A2C40(f32);
static inline s128 script_float(f32 value) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(value));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}
static inline void script_push_matrix(VecUnion *m) {
    if (m != 0) {
        script_push(m[0].v);
        script_push(m[1].v);
        script_push(m[2].v);
        script_push(m[3].v);
    } else {
        script_push(0);
        script_push(0);
        script_push(0);
        script_push(0);
    }
}
static inline void send_message_12(s32 who, VecUnion *m, s128 v, f32 last) {
    script_begin();
    script_push_matrix(m);
    script_push(v);
    script_push(script_float(last));
    SCRIPT_RECEIVER(who)(who, 12, (s128) 0);
    script_end();
}
extern struct {
    u8 a[0x14];
    f32 reach;
    u8 b[0x98];
    s128 spin, turn, c, at, next;
} D_003DFF60;
extern s32 D_003E0664[];
static inline s128 vec_limit(s128 v, f32 max) {
    f32 d = vec_x(vec_length(v));

    if (max < d) {
        v = vec_scale(v, max / d);
    }
    return v;
}
static inline s128 vec_step(s128 to, s128 from, f32 most) {
    return vec_add(from, vec_limit(vec_sub(to, from), most));
}
void func_001C95C0(void *, s128, s128, s128);
void func_0029C0A8(s32);
s32 func_0029E0F0(s32);

s32 func_002C3208(void);
s32 func_002C3258(s32);
s32 func_00348A68(s32);
void func_0026DB18(s32, s32);
void func_0029BF70(s32);
static inline s128 vec_with_y_v(s128 v, f32 y) {
    s128 low, high;
    __asm__("pextlw %0,%2,%1" : "=r"(low) : "r"(v), "r"(y));
    high = pcpyud(v, v);
    v = pcpyld(high, low);
    return v;
}

void func_001ACAD0(void) {
    s128 at, zero;
    s32 who;
    u32 turn;
    f32 reach = D_003DFF60.reach;
    f32 far = vec_x(vec_distance(D_003DFF60.next, D_003DFF60.at));

    if (far > reach) {
        D_003DFF60.at = vec_step(D_003DFF60.next, D_003DFF60.at, reach * 0.05f);
    } else {
        D_003DFF60.at = vec_step(D_003DFF60.next, D_003DFF60.at, far * 0.05f);
    }
    zero = 0;
    turn = (M2C_MEMBER(&D_003B20A0, u32 *, 0x44) * 4) % 360U;
    at = vec_add(D_003DFF60.at, vec_with_y_v(zero, func_001A2C40((f32) turn * 3.1415926f * 0.0055555553f - 1.5707963f) * 0.5f));
    D_003DFF60.turn = vec_add(D_003DFF60.turn, D_003DFF60.spin);
    who = func_002C3258(0);
    M2C_FIELD(who, s128 *, 0x8A0) = at;
    M2C_FIELD(who, s128 *, 0x8E0) = vec_with_z(0, -1.0f);
    {
    s128 m[4];

    mat_identity(m);
    func_001C95C0(m, D_003DFF60.turn, at, vec_set(1.0f, 1.0f, 1.0f, 1.0f));
    m[3] = vec_with_w(at, 1.0f);
    send_message_12(func_002C3208(), (VecUnion *) m, (s128) 0, 0.0f);
    }
    func_0029BF70(who);
    func_0026DB18(who + 0x190, 0x14);
    func_0029C0A8(who);
    func_00348A68(who + 0x50);
    if (D_003E0664[0] < 3) {
        func_0029E0F0(who);
        func_00348A68(who + 0x190);
    }
}
