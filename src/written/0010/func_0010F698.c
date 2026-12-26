#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s32 func_00281290(s128, s128);
s32 func_002812C0(s128, s128, s128, f32);
static inline void effect_at(s128 name, s128 pos) {
    if (vec_is_nonzero(name)) {
        func_00281290(name, pos);
    }
}
static inline void sound_at(s128 name, s128 pos, f32 volume) {
    s32 id = func_001B7E98(name);

    if (id >= 0) {
        func_001B7A88(id, pos, volume);
    }
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "ground.h"
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_0010AD48(s32, s128, s128, s128, s32);
s32 func_00192278(s128, s128, s128, s128, f32);
void func_00192320(s32, s32);
void func_001923B0(s32, s128);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_001E32C8(s32, s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32);
extern s128 D_004E6340[];
extern s128 D_004E6350[];

s32 func_0010F698(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 *work = (s32 *) func_001FEE58(arg0);
    s32 state = func_001FEE60(arg0);
    s32 body = func_001FE678(owner);
    s32 b = func_001FE660(owner);
    s128 at;

    if (state == 0) {
        if (func_001DA8C8(func_001DA6F8(work[0])) & 1) {
            func_001FEE68(arg0, 1);
            return func_0010F698(arg0, arg1);
        }
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00103640(arg0, M2C_FIELD(work, s128 *, 0x10), D_004E6340[0], 0x14, 0x5A, 0, 85.0f);
            {
                s128 *ptr = D_004E6350;
                s128 pos = func_00207D60(body);
                /* Matching device: load the effect name before building the up vector. */
                register s128 effectName __asm__("$4") = ptr[0];

                work[1] = func_00192278(effectName, pos, vec_axis_y(), 0, 1.0f);
            }
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_00192320(work[1], 0);
            func_001E32C8(b, 6);
            at = func_00207D60(func_001FE678(owner));
            at = find_ground(at, 35.0f);
            func_001FE640(owner, func_00202290(func_001FE628(owner), at), 0);
            func_001FEE68(arg0, state + 1);
            return func_0010F698(arg0, arg1);
        }
        func_001923B0(work[1], func_00207D60(body));
        goto out;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_0010AD48(arg0, 0, 0, 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        goto out;
    }
    return 3;
out:
    return 1;
}
