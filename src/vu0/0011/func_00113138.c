#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s8 D_004E6770[];
extern s128 D_004E67B0[];
void func_001E0140(s32, s32, s128);

static inline s32 next_state(s32 owner, s32 from) {
    s32 a;
    s32 d;
    s128 v = M2C_FIELD(from, s128 *, 0x30);

    a = func_00129D30(func_001FE5B0(), v);
    d = func_00128458(func_001FE5B8(), M2C_FIELD(a, s128 *, 0x10));
    func_001FE5C8(owner, a);
    func_001FE5F0(owner, d);
    return a;
}

s32 func_001B7A88(s32, s128, f32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE690(s32) __attribute__((pure));
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
void func_001E11F8(s128, s32);
void func_001FE600(s32, s32);
void func_00272058(f32, f32, f32, s32);

#include "script_stack.h"

extern s128 D_004E6760[];
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF128(s32);

s32 func_00113138(s32 arg0) {
    s32 state;
    s128 pos;

    state = func_001FE5C0(arg0);
    pos = mat_apply((void *) func_002087A8(M2C_FIELD(func_001FE690(arg0), s32 *, 8)), vec_unit_w());
    func_001E11F8(pos, (s32) D_004E6770);
    func_00272058(1.0f, 12.0f, 0.7f, 0x28);
    func_00281290(D_004E67B0[0], pos);
    func_001B7A88(0x2404, pos, 3.0f);
    state = next_state(arg0, state);
    state = next_state(arg0, state);
    func_001E0140(func_001FE678(arg0), state, 0);
    func_001FE600(arg0, 0);
    return state;
}

s32 func_001141D0(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    s32 state;
    s32 cmd;
    s32 move;
    s128 v;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    c = func_001FE5C0(owner);
    state = func_001FF128(arg0);
    cmd = low_word(script_arg(2));
    if (state == 5 && cmd != 8) {
        move = cmd != 0x15 && cmd != 0x17;
        if (move && vec_equal(M2C_FIELD(c, s128 *, 0x20), D_004E6760[0])) {
            func_00113138(owner);
        }
        v = script_arg(5);
        M2C_FIELD(work, s32 *, 0x30) |= 4;
        M2C_FIELD(work, s128 *, 0x20) = v;
        if (cmd == 0xB) {
            M2C_FIELD(work, s32 *, 0x30) |= 0x100;
        }
        state = 4;
    }
    return state;
}
