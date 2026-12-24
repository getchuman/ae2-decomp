#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "settings.h"
static inline u8 *element_10(void *base, s32 i) { return (u8 *) base + i * 0x10; }
static inline u8 *element_4(void *base, s32 i) { return (u8 *) base + i * 0x4; }
void func_0013DDF8(s32, s128);
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E708(s32, s128);
void func_0013E860(s32, f32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0017CA68(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
void func_001DA8C0(s32, s32);
s32 func_001DA910(s32, s32);
void func_001DAC18(s32);

extern s128 D_004F7020;
extern s128 D_004F7030;
extern s128 D_004F7040;
extern s128 D_004F7050;
extern s128 D_004F7060;
extern s128 D_004F7070;
extern s128 D_004F7080;
extern s128 D_004F7090;
extern s128 D_004F70A0;
extern s128 D_004F70B0;
extern s128 D_004F70C0;
extern s128 D_004F70D0;
extern s128 D_004F70E0;
extern s128 D_004F70F0;
extern s128 D_004F7100;
extern s128 D_004F7110;
extern s128 D_004F7120;
extern s128 D_004F7130;
extern s128 D_004F7140;
extern s128 D_004F7150;
extern s128 D_004F7160;
extern s128 D_004F7170;
extern s128 D_004F7180;
extern s128 D_004F7190;
extern s128 D_004F71A0;
extern s128 D_004F71B0;
extern s128 D_004F71C0;
extern s128 D_004F71D0;
extern s128 D_004F71E0;
extern s128 D_004F71F0;
extern s128 D_004F7200;

static inline s128 script_argument(s32 i) {
    return D_003B20A0.script->stack[i + D_003B20A0.script->saved[D_003B20A0.script->depth - 1]];
}

static inline s128 stack_argument(ScriptStack *script, s32 i) {
    return script->stack[i + script->saved[script->depth - 1]];
}

s128 func_00180EA0(s32 arg0, s128 arg1) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = func_001DA910(arg0, 0x910);
    func_001DA8C0(arg0, 2);
    func_001DAC18(arg0);
    temp_s1 = func_0017D268(script_argument(0));
    M2C_FIELD(temp_s2, s128 *, 0x740) = func_0019F128(D_004F7020);
    M2C_FIELD(temp_s2, s128 *, 0x750) = func_0019F128(D_004F7030);
    M2C_FIELD(temp_s2, s128 *, 0x760) = func_0019F128(D_004F7040);
    M2C_FIELD(temp_s2, s128 *, 0x770) = func_0019F128(D_004F7050);
    M2C_FIELD(temp_s2, s128 *, 0x780) = func_0019F128(D_004F7060);
    M2C_FIELD(temp_s2, s128 *, 0x790) = func_0019F128(D_004F7070);
    M2C_FIELD(temp_s2, s128 *, 0x7A0) = func_0019F128(D_004F7080);
    M2C_FIELD(temp_s2, s128 *, 0x7B0) = func_0019F128(D_004F7090);
    M2C_FIELD(temp_s2, s128 *, 0x7C0) = func_0019F128(D_004F70A0);
    M2C_FIELD(temp_s2, s128 *, 0x7D0) = func_0019F128(D_004F70B0);
    M2C_FIELD(temp_s2, s128 *, 0x7E0) = func_0019F128(D_004F70C0);
    M2C_FIELD(temp_s2, s128 *, 0x7F0) = func_0019F128(D_004F70D0);
    M2C_FIELD(temp_s2, f32 *, 0x800) = low_float(func_0019F128(D_004F70E0));
    M2C_FIELD(temp_s2, s128 *, 0x810) = func_0019F128(D_004F70F0);
    M2C_FIELD(temp_s2, f32 *, 0x820) = low_float((func_0019F128(D_004F7100)));
    M2C_FIELD(temp_s2, f32 *, 0x824) = low_float((func_0019F128(D_004F7110)));
    M2C_FIELD(temp_s2, f32 *, 0x828) = low_float((func_0019F128(D_004F7120)));
    M2C_FIELD(temp_s2, f32 *, 0x82C) = low_float((func_0019F128(D_004F7130)));
    M2C_FIELD(temp_s2, f32 *, 0x830) = low_float((func_0019F128(D_004F7140)));
    M2C_FIELD(temp_s2, f32 *, 0x834) = low_float((func_0019F128(D_004F7150)));
    M2C_FIELD(temp_s2, f32 *, 0x838) = low_float((func_0019F128(D_004F7160)));
    M2C_FIELD(temp_s2, s32 *, 0x83C) = low_word(func_0019F128(D_004F7170));
    M2C_FIELD(temp_s2, s32 *, 0x840) = low_word(func_0019F128(D_004F7180));
    M2C_FIELD(temp_s2, s32 *, 0x844) = low_word(func_0019F128(D_004F7190));
    M2C_FIELD(temp_s2, s32 *, 0x848) = low_word(func_0019F128(D_004F71A0));
    M2C_FIELD(temp_s2, s128 *, 0x850) = func_0019F128(D_004F71B0);
    M2C_FIELD(temp_s2, s128 *, 0x860) = func_0019F128(D_004F71C0);
    M2C_FIELD(temp_s2, s128 *, 0x870) = func_0019F128(D_004F71D0);
    M2C_FIELD(temp_s2, s128 *, 0x880) = func_0019F128(D_004F71E0);
    M2C_FIELD(temp_s2, s128 *, 0x890) = func_0019F128(D_004F71F0);
    func_0017D368(temp_s1);
    {
        ScriptStack *script = D_003B20A0.script;

    M2C_FIELD(temp_s2, s32 *, 0x8D0) = 0;
    M2C_FIELD(temp_s2, s128 *, 0x8A0) = stack_argument(script, 1);
    M2C_FIELD(temp_s2, s32 *, 0x8D4) = 0;
    }
    M2C_FIELD(temp_s2, s32 *, 0x8D8) = random_below(0x12C);
    if (vec_is_nonzero(M2C_FIELD(temp_s2, s128 *, 0x8A0)) != 0) {
        func_0017CA68(temp_s2 + 0x730, 0);
    } else {
        func_0017CA68(temp_s2 + 0x730, 1);
    }
    func_0013E238(temp_s2, arg0, M2C_FIELD(temp_s2, s128 *, 0x740), M2C_FIELD(temp_s2, s128 *, 0x780), 0);
    func_0013E860(temp_s2, M2C_FIELD(temp_s2, f32 *, 0x800));
    func_0013E708(temp_s2, M2C_FIELD(temp_s2, s128 *, 0x810));
    func_0013E9D8(temp_s2, M2C_FIELD(temp_s2, s128 *, 0x750), -1, 0);
    func_0013DDF8(temp_s2 + 0x8DC, D_004F7200);
    return 0;
}
