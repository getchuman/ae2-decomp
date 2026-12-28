#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001DA910(s32, s32);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
s32 func_0017D268(s128);
s128 func_0019F128(s128);
void func_0017D368(s32);
s32 func_001DA978(s32);
void func_0017D390(s32, s32, s128, s128);
void func_001DAC18(s32);

extern s128 D_004EF8A0;
extern s128 D_004EF8B0;
extern s128 D_004EF8C0;
extern s128 D_004EF8D0;
extern s128 D_004EF8E0;
extern s128 D_004EF8F0;
extern s128 D_004EF900;
extern s128 D_004EF910;
extern s128 D_004EF920;
extern s128 D_004EF930;
extern s128 D_004EF940;
extern s128 D_004EF950;
extern s128 D_004EF960;
extern s128 D_004EF970;

#define I(off) M2C_FIELD(state, s32 *, off)
#define F(off) M2C_FIELD(state, f32 *, off)
#define Q(off) M2C_FIELD(state, s128 *, off)

s128 func_0014F940(s32 arg, s128 unused) {
    s32 state = func_001DA910(arg, 0x3A0);
    s32 handle;
    ScriptStack *s;

    I(0x2A0) = 0x26A1;
    I(0x2A4) = 0x26A2;
    I(4) = 0;
    Q(0x2E0) = func_001DA888(arg);
    Q(0x300) = func_001DA898(arg);
    Q(0x310) = Q(0x2E0);
    Q(0x2F0) = Q(0x300);
    s = D_003B2140[0];
    F(0x324) = low_float(script_arg_of(s, 0));
    Q(0x330) = Q(0x300);
    F(0x340) = low_float(script_arg_of(s, 1));
    I(0x320) = 0;
    F(0x35C) = 140.0f;
    F(0x360) = -0x1.cac082p-7f;
    I(0x34C) = low_word(script_arg_of(s, 2));
    M2C_FIELD(state, s32 **, 0x344) = (s32 *)low_word(script_arg_of(s, 3));
    I(0x348) = low_word(script_arg_of(s, 4));
    I(0x364) = 0;
    I(0x358) = low_word(script_arg_of(s, 5));
    M2C_FIELD(state, s32 **, 0x368) = NULL;
    M2C_FIELD(state, s32 **, 0x36C) = NULL;

    handle = func_0017D268(D_004EF8A0);
    F(0x370) = low_float(func_0019F128(D_004EF8B0));
    F(0x374) = low_float(func_0019F128(D_004EF8C0));
    F(0x378) = low_float(func_0019F128(D_004EF8D0));
    F(0x37C) = low_float(func_0019F128(D_004EF8E0)) * F(0x370);
    F(0x380) = low_float(func_0019F128(D_004EF8F0));
    F(0x384) = low_float(func_0019F128(D_004EF900));
    F(0x388) = low_float(func_0019F128(D_004EF910));
    F(0x38C) = low_float(func_0019F128(D_004EF920)) * F(0x380);
    F(0x390) = low_float(func_0019F128(D_004EF930));
    F(0x394) = low_float(func_0019F128(D_004EF940)) * F(0x390);
    F(0x398) = low_float(func_0019F128(D_004EF950)) * F(0x390);
    func_0017D368(handle);
    I(0x290) = 0x2686;
    switch (I(0x34C)) {
    case 0:
        F(0x324) *= F(0x370);
        break;
    case 1:
        F(0x324) *= F(0x380);
        break;
    case 2:
        F(0x324) *= F(0x390);
        F(0x35C) /= F(0x390);
        F(0x360) *= F(0x390);
        F(0x364) = -F(0x360) * F(0x35C) * 0.5f;
        break;
    case 4:
        M2C_FIELD(func_001DA978(arg), s32 *, 0x40) = 14;
        break;
    case 3:
        break;
    }
    Q(0x330) = vec_scale(Q(0x2F0), F(0x324));
    func_0017D390(arg, state + 0x10, D_004EF960, D_004EF970);
    func_001DAC18(arg);
    return 0;
}
