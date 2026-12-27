#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "packed_copy.h"
/* Matching device: the status enum and Scalar preserve aliasing across
 * the script stack accesses. Pins keep the argument and vector registers,
 * and empty asm prevents reuse of the first direction after the lookup. */
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

#include "script_stack.h"
s32 func_001842F0(s128);
void func_00184360(s32);
void func_00184470(s32, s32, s32);
s32 func_00184A28(s32, s128);
void func_00184BD0(s32, s32, void (*)(s32, s32));
s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32);
void *func_001DA978(s32);
s32 func_001DABD0(s128, s128, s128, s128);
s32 func_001DB958(s128);
s32 func_00202290(s32, s128);
void func_003557D0(void);
void func_00355A20(s32, s32);
void func_00356298(s32, s32);
void func_003570B8(s32, s32);
void func_003570E8(s32);

extern M2C_UNK D_00526FF0[];
extern ScriptValue D_005273E0;
extern ScriptValue D_005273F0;
extern ScriptValue D_00527400;
extern ScriptValue D_00527410;
extern ScriptValue D_00527420;
extern ScriptValue D_00527430;
extern ScriptValue D_00527440;
extern M2C_UNK D_00527450[];


typedef union { f32 f; s32 w; ScriptStack *script; } Scalar;

void func_00357190(s32 arg0, s32 arg1) {
    f32 scale;
    register s128 name __asm__("$4");
    register s128 dir __asm__("$7");
    s128 temp_a3;
    register s128 high __asm__("$7");
    register s128 zero __asm__("$16");
    register s32 one __asm__("$17");
    s128 angle;
    s128 angleCopy;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_10;
    register s32 temp_v0_11 __asm__("$2");
    s32 settings;
    s32 temp_v0_2;
    register s32 handle __asm__("$2");
    s32 noName;
    void *state;
    void *otherReceiver;
    void *receiver;

    register Globals *g __asm__("$17") = &D_003B20A0;
    state = (void *)arg0 + 0x7260;
    func_00184360(arg0);
    M2C_FIELD(arg0, s32 *, 0x7214) = arg1;
    func_003557D0();
    M2C_FIELD(arg0, s128 *, 0x7250) = script_arg_of(g->script, 0);
    M2C_FIELD(arg0, s32 *, 0x7218) = low_word(script_arg_of(g->script, 1));
    temp_v0 = func_00184A28(arg0, D_005273E0.q);
    func_00184470(arg0, temp_v0, (s32) (void *)D_00526FF0);
    func_00184BD0(arg0, temp_v0, func_00356298);
    temp_v0_2 = func_00184A28(arg0, D_005273F0.q);
    func_00184470(arg0, temp_v0_2, (s32) (void *)D_00526FF0);
    func_00184BD0(arg0, temp_v0_2, func_003570B8);
    M2C_FIELD(arg0, s128 *, 0x140) = func_001DA888(arg1);
    angle = func_001DA898(arg1);
    M2C_FIELD(arg0, VecUnion *, 0x150).v = angle;
    M2C_FIELD(arg0, s128 *, 0x230) = angle;
    M2C_FIELD(arg0, E32 *, 0x721C) = func_00202290(g->unkA8[M2C_FIELD(arg0, s32 *, 0x7218)], M2C_FIELD(arg0, s128 *, 0x140));
    M2C_FIELD(state, s128 *, 0) = script_arg_of(g->script, 0);
    M2C_FIELD(state, s32 *, 0x64) = low_word(script_arg_of(g->script, 1));
    M2C_FIELD(state, s128 *, 0x30) = script_arg_of(g->script, 2);
    M2C_FIELD(state, s128 *, 0x10) = script_arg_of(g->script, 3);
    name = script_arg_of(g->script, 4);
    noName = vec_is_zero(name);
    M2C_FIELD(state, s128 *, 0x20) = name;
    {
        register s128 raw __asm__("$3") = script_arg_of(g->script, 5);
        register s128 value __asm__("$2") = por_0b(raw);
        M2C_FIELD(state, s32 *, 0x68) = (s32) ((s64) ((u64)value << 0x20) >> 0x20);
    }
    if (!noName) {
        handle = func_001DB958(name);
    } else {
        handle = 0;
    }
    M2C_FIELD(state, s32 *, 0x80) = handle;
    M2C_FIELD(state, s32 *, 0x6C) = 0;
    one = 0x3F800000;
    zero = (s128) 0;
    M2C_FIELD(state, s128 *, 0x40) = func_001DA888(arg1);
    angleCopy = func_001DA898(arg1);
    M2C_FIELD(state, s32 *, 0x74) = 0;
    M2C_FIELD(state, s128 *, 0x50) = angleCopy;
    M2C_FIELD(state, s32 *, 0x78) = 0x3E8;
    M2C_FIELD(state, s32 *, 0x7C) = 0;
    M2C_FIELD(state, s32 *, 0x60) = 0;
    temp_v0_11 = func_001DABD0((s128) 0, D_00527400.q, M2C_FIELD(arg0, s128 *, 0x140), M2C_FIELD(arg0, s128 *, 0x150));
    M2C_FIELD(state, E32 *, 0x88) = temp_v0_11;
    script_begin();
    script_push(script_int(arg1));
    script_push(script_int(M2C_FIELD(arg0, E32 *, 0x721C)));
    script_push((s128) M2C_FIELD(state, s128 *, 0x30));
    receiver = func_001DA978(temp_v0_11);
    SCRIPT_RECEIVER(receiver)(receiver, 0x37, (s128) 0);
    script_end();
    high = pcpyud(zero, zero);
    temp_a3 = pextlw(one, high);
    dir = pcpyld(prot3w(temp_a3), zero);
    temp_a0 = func_001DABD0(D_00527410.q, D_00527420.q, M2C_FIELD(arg0, VecUnion *, 0x140).v, dir);
    M2C_FIELD(state, s32 *, 0x8C) = temp_a0;
    {
        void *obj = func_001DA978(temp_a0);
        __asm__("" : "+r"(zero));
        high = pcpyud(zero, zero);
        M2C_FIELD(obj, s32 *, 0x4C) = 0;
    }
    temp_v0_10 = func_001DABD0(D_00527430.q, D_00527440.q, M2C_FIELD(arg0, s128 *, 0x140), pcpyld(prot3w(pextlw(one, high)), zero));
    M2C_FIELD(state, s32 *, 0x90) = temp_v0_10;
    M2C_FIELD(func_001DA978(temp_v0_10), s32 *, 0x4C) = 0;
    temp_v0_11 = func_001C4A90(0x10, 4, (s32) (void *)D_00527450);
    M2C_FIELD(state, s32 *, 0x94) = temp_v0_11;
    func_001C4CE8(temp_v0_11, vec_words(0x64, 0x64, 0xC8, 0x78), vec_words(0x50, 0x50, 0xC8, 0x50));
    M2C_FIELD(arg0, s32 *, 0x7210) = func_001842F0(M2C_FIELD(state, s128 *, 0x30));
    func_003570E8(arg0);
    if (M2C_FIELD(state, s32 *, 0x68) == 0) {
        func_00355A20(arg0, 2);
    } else {
        func_00355A20(arg0, 0);
    }
    settings = M2C_FIELD(arg0, s32 *, 0x7210);
    scale = M2C_FIELD(settings, Scalar *, 0x10).f;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    M2C_FIELD(arg0, Scalar *, 0x160).f = scale;
    M2C_FIELD(arg0, Scalar *, 0x164).f = scale;
    M2C_FIELD(arg0, Scalar *, 0x168).f = scale;
    scale = M2C_FIELD(settings, Scalar *, 0x10).f;
    script_begin();
    script_push(ppacw_0b(ppacw_0b(scale)));
    otherReceiver = func_001DA978(M2C_FIELD(state, E32 *, 0x88));
    SCRIPT_RECEIVER(otherReceiver)(otherReceiver, 0x39, (s128) 0);
    script_end();
}
