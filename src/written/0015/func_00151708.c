#include "script_stack.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E860(s32, f32);
void func_0013E708(s32, s128);
void func_0013E6E8(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void func_0013DDF8(s32, s128);
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
s32 func_001DA910(s32, s32);
void func_001DA8C0(s32, s32);
s128 func_001DA888(s32);
void func_001DAC18(s32);
void func_001DAC60(s32);

extern s128 D_004EFC00;
extern s128 D_004EFC10;
extern s128 D_004EFC20;
extern s128 D_004EFC30;
extern s128 D_004EFC40;
extern s128 D_004EFC50;
extern s128 D_004EFC60;
extern s128 D_004EFC70;
extern s128 D_004EFC80;
extern s128 D_004EFC90;
extern s128 D_004EFCA0;
extern s128 D_004EFCB0;
extern s128 D_004EFCC0;
extern s128 D_004EFCD0;
extern s128 D_004EFCE0;
extern s128 D_004EFCF0;
extern s128 D_004EFD00;
extern s128 D_004EFD10;

s128 func_00151708(s32 arg, s128 unused) {
    s32 state = func_001DA910(arg, 0x8E0);
    s32 handle;
    s128 initial;
    ScriptStack *s;
    s32 owner;

    func_001DA8C0(arg, 2);
    func_001DAC18(arg);
    handle = func_0017D268(D_004EFC00);
    M2C_FIELD(state, f32 *, 0x73C) = low_float(func_0019F128(D_004EFC10));
    M2C_FIELD(state, f32 *, 0x740) = low_float(func_0019F128(D_004EFC20));
    M2C_FIELD(state, f32 *, 0x744) = low_float(func_0019F128(D_004EFC30));
    M2C_FIELD(state, f32 *, 0x748) = low_float(func_0019F128(D_004EFC40));
    M2C_FIELD(state, f32 *, 0x74C) = low_float(func_0019F128(D_004EFC50));
    M2C_FIELD(state, f32 *, 0x750) = low_float(func_0019F128(D_004EFC60));
    M2C_FIELD(state, f32 *, 0x754) = low_float(func_0019F128(D_004EFC70));
    M2C_FIELD(state, s32 *, 0x758) = low_word(func_0019F128(D_004EFC80));
    M2C_FIELD(state, s32 *, 0x75C) = low_word(func_0019F128(D_004EFC90));
    M2C_FIELD(state, s32 *, 0x760) = low_word(func_0019F128(D_004EFCA0));
    M2C_FIELD(state, s32 *, 0x764) = low_word(func_0019F128(D_004EFCB0));
    M2C_FIELD(state, f32 *, 0x768) = low_float(func_0019F128(D_004EFCC0));
    func_0017D368(handle);

    M2C_FIELD(state, s128 *, 0x770) = initial = D_004EFCD0;
    M2C_FIELD(state, s128 *, 0x780) = D_004EFCE0;
    M2C_FIELD(state, s128 *, 0x790) = D_004EFCF0;
    M2C_FIELD(state, s32 *, 0x83C) = 0x26A3;
    M2C_FIELD(state, s32 *, 0x868) = 0;
    M2C_FIELD(state, s32 **, 0x894) = NULL;
    s = D_003B2140[0];
    M2C_FIELD(state, s32 **, 0x880) = (s32 *)low_word(script_arg_of(s, 0));
    M2C_FIELD(state, s32 *, 0x884) = 0;
    owner = *M2C_FIELD(state, s32 **, 0x880);
    M2C_FIELD(state, s32 **, 0x888) = (s32 *)low_word(script_arg_of(s, 1));
    M2C_FIELD(state, s32 *, 0x88C) = low_word(script_arg_of(s, 2));
    M2C_FIELD(state, s32 *, 0x890) = low_word(script_arg_of(s, 3));
    M2C_FIELD(state, s32 *, 0x898) = -1;

    func_0013E238(state, arg, D_004EFD00, initial, owner);
    func_0013E860(state, 0x1.7ffffep+2f);
    func_0013E708(state, pcpyld_0b(pextlw_a0(10.0f)));
    func_0013E9D8(state, M2C_FIELD(state, s128 *, 0x770), -1, 0);
    if ((s32)M2C_FIELD(state, s32 **, 0x888)) {
        func_0013E6E8(state, vec_add(func_001DA888((s32)M2C_FIELD(state, s32 **, 0x888)), pcpyld_0b(pextlw_a0(5.0f))));
    }
    func_0013DDF8(state + 0x8B0, D_004EFD10);
    if (M2C_FIELD(state, s32 *, 0x890) != -1) {
        func_0017CA68(state + 0x730, 0);
    } else if ((s32)M2C_FIELD(state, s32 **, 0x888)) {
        func_0017CA68(state + 0x730, 3);
    } else {
        func_001DAC60(arg);
    }
    return 0;
}
