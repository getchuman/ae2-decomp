#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001DA910(s32, s32);
void func_0017CA68(s32, s32);
s128 func_001383B8(s32);
s32 func_0017D268(s128);
s128 func_0019F128(s128);
void func_0017D368(s32);
s128 func_0017CAC8(s128, f32);
s128 func_0017CA78(s128, f32);
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void func_0013E860(s32, f32);
void func_0013E710(s32, s128);
void func_0013E840(s32, s128);
void func_0013E848(s32, s128);
void func_0013EBE8(s32, s128, s128, f32);

extern s128 D_004EFA00;
extern s128 D_004EFA10;
extern s128 D_004EFA20;
extern s128 D_004EFA30;
extern s128 D_004EFA40;
extern s128 D_004EFA50;
extern s128 D_004EFA60;
extern s128 D_004EFA70;
extern s128 D_004EFA80;
extern s128 D_004EFA90;
extern s128 D_004EFAA0;

#define I(off) M2C_FIELD(state, s32 *, off)
#define F(off) M2C_FIELD(state, f32 *, off)
#define Q(off) M2C_FIELD(state, s128 *, off)

/* Matching device: keep the initial zero vector in a2, separate from
   the offset shared by the vectors constructed after the parameter reads. */
static inline s128 packed_zero(void) {
    register s128 v __asm__("$6");
    __asm__("por %0,$0,$0" : "=r"(v));
    return v;
}

/* Distinct MMI spelling so the compiler recomputes the high half for
   the forward vector, while the later up-vector calculations share it. */
static inline s128 with_unit_z(s128 v, f32 z) {
    s128 high;
    __asm__("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    high = prot3w(high);
    return pcpyld(high, v);
}

s128 func_001504C8(s32 arg, s128 unused) {
    s32 state = func_001DA910(arg, 0x850);
    s128 first, second, offset = 0;
    s128 forward, up;
    ScriptStack *s;
    f32 scale;
    f32 angle;
    s32 *source;
    s32 handle;
    f32 unit;

    unit = 1.0f;
    func_0017CA68(state + 0x730, 0);
    scale = 10.0f;
    I(0x80C) = 300;
    s = D_003B20A0.script;
    I(0x814) = low_word(script_arg_of(s, 0));
    I(0x818) = low_word(script_arg_of(s, 1));
    source = (s32 *)low_word(script_arg_of(s, 2));
    M2C_FIELD(state, s32 **, 0x810) = source;
    I(0x81C) = 0;
    I(0x820) = 0;
    Q(0x830) = vec_with_z(packed_zero(), unit);
    Q(0x840) = func_001383B8(*source);

    handle = func_0017D268(D_004EFA00);
    F(0x73C) = low_float(func_0019F128(D_004EFA10));
    F(0x740) = low_float(func_0019F128(D_004EFA20));
    F(0x744) = low_float(func_0019F128(D_004EFA30));
    func_0017D368(handle);
    I(0x7E8) = 0x26A4;
    I(0x7EC) = 0x26B0;
    I(0x7C8) = 0x2686;

    forward = with_unit_z(offset, unit);
    up = vec_with_y(offset, unit);
    switch (I(0x814)) {
    case 0:
        first = D_004EFA40;
        second = D_004EFA50;
        forward = func_0017CAC8(forward, -0x1.921fb0p+0f);
        scale = 20.0f;
        switch (I(0x818)) {
        case 0:
            Q(0x840) = vec_add(Q(0x840), vec_with_x(offset, -60.0f));
            break;
        case 2:
            Q(0x840) = vec_add(Q(0x840), vec_with_x(offset, 60.0f));
            break;
        }
        break;
    case 1:
        first = D_004EFA60;
        second = D_004EFA70;
        up = func_0017CA78(vec_with_z(offset, unit), 0x1.8da7dep+0f);
        scale = 20.0f;
        offset = pcpyld_0b(pextlw_a0(5.0f));
        break;
    case 2:
        first = D_004EFA80;
        second = D_004EFA90;
        offset = pcpyld_0b(pextlw_a0(10.0f));
        scale = 0x1.fffffep+3f;
        angle = random_unit() * 20.0f + 60.0f - 10.0f;
        if (I(0x818) == 0) {
            Q(0x830) = func_0017CAC8(forward, -angle * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        } else {
            Q(0x830) = func_0017CAC8(forward, angle * 0x1.921fb4p+1f * 0x1.6c16c0p-8f);
        }
        break;
    default:
        offset = 0;
        second = 0;
        first = 0;
        break;
    }
    func_0013E238(state, arg, first, second, 0);
    func_0013E858(state, 2.0f);
    func_0013E860(state, scale);
    func_0013E710(state, offset);
    func_0013E840(state, forward);
    func_0013E848(state, up);
    func_0013EBE8(state, D_004EFAA0, 0, 2.0f);
    return 0;
}
