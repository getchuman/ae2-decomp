#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "game.h"

s32 object_work(s32, s32);
void func_0017CA68(s32, s32);
void object_delete(s32);
void object_remove(s32);
void func_00169FD0(s32);
void bs_common_create(s32, s32, s128, s128, s32);
void bs_set_size(s32, f32);
void func_0013E708(s32, s128);

extern s128 D_004F4090;
extern s128 D_004F40A0;
extern s128 D_004F40B0;
extern s128 D_004F40C0;
extern s128 D_004F40D0;
extern s128 D_004F40E0;

#define I(off) M2C_FIELD(state, s32 *, off)
#define F(off) M2C_FIELD(state, f32 *, off)
#define Q(off) M2C_FIELD(state, s128 *, off)

s128 bs_suikomi_create(s32 arg, s128 unused) {
    s32 state = object_work(arg, 0x7A0);
    s128 first = 0;
    s128 second = 0;
    s128 offset = 0;
    ScriptStack *s;
    f32 scale;

    func_0017CA68(state + 0x730, 0);
    s = (void*) D_003B20A0.script;
    I(0x73C) = low_word(script_arg_of(s, 0));
    F(0x760) = low_float(script_arg_of(s, 1));
    F(0x764) = low_float(script_arg_of(s, 2));
    scale = low_float(script_arg_of(s, 3));
    I(0x768) = 0;
    F(0x76C) = 0.0f;
    F(0x770) = 0.0f;
    I(0x774) = 1;
    Q(0x780) = script_arg_of(s, 4);
    I(0x790) = low_word(script_arg_of(s, 5));
    object_delete(arg);
    switch (I(0x73C)) {
    case 0:
        first = D_004F4090;
        second = D_004F40A0;
        I(0x768) = random_below(600);
        F(0x76C) = 20.0f;
        F(0x770) = 0x1.ccccccp-2f;
        scale = 0x1.bffffep+2f;
        func_00169FD0(state);
        break;
    case 1:
        first = D_004F40B0;
        second = D_004F40C0;
        I(0x768) = random_below(600);
        F(0x76C) = 20.0f;
        F(0x770) = 0x1.ccccccp-2f;
        offset = pcpyld_0b(pextlw_a0(10.0f));
        scale = 0x1.bffffep+2f;
        func_00169FD0(state);
        break;
    case 2:
        first = D_004F40D0;
        second = D_004F40E0;
        I(0x768) = random_below(600);
        F(0x76C) = 20.0f;
        F(0x770) = 0x1.999998p-1f;
        func_00169FD0(state);
        break;
    case 3:
        object_remove(arg);
        break;
    }
    bs_common_create(state, arg, first, second, 0);
    bs_set_size(state, scale);
    func_0013E708(state, offset);
    return 0;
}
