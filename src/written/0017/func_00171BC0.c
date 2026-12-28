#include "script_stack.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
s32 func_0017D268(s128);
void func_0017D368(s32);
s128 func_0019F128(s128);
void func_0013E238(s32, s32, s128, s128, s32);
void func_0013E850(s32, s128);
void func_0013E848(s32, s128);
void func_0013E860(s32, f32);
void func_0013E858(s32, f32);
void func_0013EF50(s32, s128);
void func_0017CA68(s32, s32);
s128 func_0013E678(s32);
void func_00180080(s32, s128, s128 *, s128 *, s32, s32);
void func_00180120(s32, s32, s128, s32, s32, f32, f32, f32);

extern s128 D_004F5670;
extern s128 D_004F5680;
extern s128 D_004F5690;
extern s128 D_004F56A0;
extern s128 D_004F56B0;
extern s128 D_004F56C0;
extern s128 D_004F56D0;
extern s128 D_004F56E0;
extern s128 D_004F56F0;
extern s128 D_004F5700;
extern s128 D_004F5710;
extern s128 D_004F5720;
extern s128 D_004F5730;
extern s128 D_004F5740;
extern s128 D_004F5750;
extern s128 D_004F5760;
extern s128 D_004F5770;
extern s128 D_004F5780;
extern s128 D_004F5790;
extern s128 D_004F57A0;
extern s128 D_004F57B0;
extern s128 D_004F57C0;
extern s128 D_004F57D0;
extern s128 D_004F57E0;
extern s128 D_004F57F0;
extern s128 D_004F5800;
extern s128 D_004F5810;
extern s128 D_004F5820;
extern s128 D_004F5830;
extern s128 D_004F5840;
extern s128 D_004F5850;
extern s128 D_004F5860;
extern s128 D_004F5870;
extern s128 D_004F5880;
extern s128 D_004F5890;
extern s128 D_004F58A0;
extern s128 D_004F58B0;
extern s128 D_004F58C0;
extern s128 D_004F58D0;
extern s128 D_004F58E0;
extern s128 D_004F58F0;
extern s128 D_004F5900;
extern s128 D_004F5910;
extern s128 D_004F5920;
extern s128 D_004F5930;
extern s128 D_004F5940;
extern s128 D_004F5950;
extern s128 D_004F5960;
extern s128 D_004F5970;
extern s128 D_004F5980;
extern s128 D_004F5990;
extern s128 D_004F59A0;
extern s128 D_004F59B0;
extern s128 D_004F59C0;
extern s128 D_004F59D0;
extern s128 D_004F59E0;
extern s128 D_004F59F0;
extern s128 D_004F5A00;
extern s128 D_004F5A10;
extern s128 D_004F5A20;
extern s128 D_004F5A30;
extern s128 D_004F5A40;
extern s128 D_004F5A50;

/* Like vec_with_word_z, with a separate upper-half read for each vector.
 * The scalar word stays in a general-purpose register. */
static inline s128 with_unit_z(s128 v, s32 z) {
    s128 high;
    __asm__ volatile("pcpyud %0,%1,%1" : "=r"(high) : "r"(v));
    __asm__("pextlw %0,%2,%1" : "=r"(high) : "r"(high), "r"(z));
    high = prot3w(high);
    return pcpyld(high, v);
}

typedef struct {
    s64 data[8];
} Params;

s128 func_00171BC0(s32 arg) {
    s128 pair[2];
    s128 entry;
    /* Matching devices. Keep the two packed arguments and the array cursor
     * in their original registers. The empty constraints and volatile stores
     * preserve the order of the IDs, call setup and counter initialization. */
    register s32 task __asm__("$5");
    register s128 asset __asm__("$6");
    s32 state = func_001DA910(arg, 0x1700);
    Params *params = (Params *)low_word(script_arg_of(D_003B2140[0], 0));
    register s32 *owner __asm__("$12");
    s32 handle, i, p, q;
    register s128 *second __asm__("$20");
    s128 model;
    s128 zero;

    if (params) {
        M2C_FIELD(state, Params *, 0xA20) = *params;
    }
    handle = func_0017D268(D_004F5670);
    M2C_FIELD(state, f32 *, 0x740) = low_float(func_0019F128(D_004F5680));
    M2C_FIELD(state, s32 *, 0x744) = low_word(func_0019F128(D_004F5690));
    M2C_FIELD(state, f32 *, 0x748) = low_float(func_0019F128(D_004F56A0));
    M2C_FIELD(state, f32 *, 0x74C) = low_float(func_0019F128(D_004F56B0));
    M2C_FIELD(state, f32 *, 0x750) = low_float(func_0019F128(D_004F56C0));
    M2C_FIELD(state, f32 *, 0x754) = low_float(func_0019F128(D_004F56D0));
    M2C_FIELD(state, f32 *, 0x758) = low_float(func_0019F128(D_004F56E0));
    M2C_FIELD(state, f32 *, 0x75C) = low_float(func_0019F128(D_004F56F0));
    M2C_FIELD(state, f32 *, 0x760) = low_float(func_0019F128(D_004F5700));
    M2C_FIELD(state, s32 *, 0x764) = low_word(func_0019F128(D_004F5710));
    M2C_FIELD(state, f32 *, 0x768) = low_float(func_0019F128(D_004F5720));
    M2C_FIELD(state, f32 *, 0x76C) = low_float(func_0019F128(D_004F5730));
    M2C_FIELD(state, f32 *, 0x770) = low_float(func_0019F128(D_004F5740));
    M2C_FIELD(state, f32 *, 0x774) = low_float(func_0019F128(D_004F5750));
    M2C_FIELD(state, s128 *, 0x780) = (func_0019F128(D_004F5760));
    M2C_FIELD(state, s128 *, 0x790) = (func_0019F128(D_004F5770));
    M2C_FIELD(state, f32 *, 0x7A0) = low_float(func_0019F128(D_004F5780));
    M2C_FIELD(state, s32 *, 0x7A4) = low_word(func_0019F128(D_004F5790));
    M2C_FIELD(state, f32 *, 0x7A8) = low_float(func_0019F128(D_004F57A0));
    func_0017D368(handle);

    if (!M2C_FIELD(state, s32 *, 0xA50)) {
        model = D_004F57B0;
        M2C_FIELD(state, s128 *, 0x7B0) = D_004F57C0;
        M2C_FIELD(state, s128 *, 0x7C0) = D_004F57D0;
        M2C_FIELD(state, s128 *, 0x7D0) = D_004F57E0;
        M2C_FIELD(state, s128 *, 0x7E0) = D_004F57F0;
        M2C_FIELD(state, s128 *, 0x7F0) = D_004F5800;
        M2C_FIELD(state, s128 *, 0x800) = D_004F5810;
        M2C_FIELD(state, s128 *, 0x810) = D_004F5820;
        M2C_FIELD(state, s128 *, 0x820) = D_004F5830;
        M2C_FIELD(state, s128 *, 0x830) = D_004F5840;
        M2C_FIELD(state, s128 *, 0x840) = D_004F5850;
        M2C_FIELD(state, s128 *, 0x850) = D_004F5860;
        M2C_FIELD(state, s128 *, 0x860) = D_004F5870;
        M2C_FIELD(state, s128 *, 0x870) = D_004F5880;
        M2C_FIELD(state, s128 *, 0x880) = D_004F5890;
        M2C_FIELD(state, s128 *, 0x890) = D_004F58A0;
        M2C_FIELD(state, s128 *, 0x8A0) = D_004F58B0;
        M2C_FIELD(state, s128 *, 0x8B0) = D_004F58C0;
        M2C_FIELD(state, s128 *, 0x8C0) = D_004F58D0;
        M2C_FIELD(state, s128 *, 0x8D0) = D_004F58E0;
        M2C_FIELD(state, s128 *, 0x8E0) = D_004F58F0;
    } else {
        model = D_004F5900;
        M2C_FIELD(state, s128 *, 0x7B0) = D_004F5910;
        M2C_FIELD(state, s128 *, 0x7C0) = D_004F5920;
        M2C_FIELD(state, s128 *, 0x7D0) = D_004F5930;
        M2C_FIELD(state, s128 *, 0x7E0) = D_004F5940;
        M2C_FIELD(state, s128 *, 0x7F0) = D_004F5950;
        M2C_FIELD(state, s128 *, 0x800) = D_004F5960;
        M2C_FIELD(state, s128 *, 0x810) = D_004F5970;
        M2C_FIELD(state, s128 *, 0x820) = D_004F5980;
        M2C_FIELD(state, s128 *, 0x830) = D_004F5990;
        M2C_FIELD(state, s128 *, 0x840) = D_004F59A0;
        M2C_FIELD(state, s128 *, 0x850) = D_004F59B0;
        M2C_FIELD(state, s128 *, 0x860) = D_004F59C0;
        M2C_FIELD(state, s128 *, 0x870) = D_004F59D0;
        M2C_FIELD(state, s128 *, 0x880) = D_004F59E0;
        M2C_FIELD(state, s128 *, 0x890) = D_004F59F0;
        M2C_FIELD(state, s128 *, 0x8A0) = D_004F5A00;
        M2C_FIELD(state, s128 *, 0x8B0) = D_004F5A10;
        M2C_FIELD(state, s128 *, 0x8C0) = D_004F5A20;
        M2C_FIELD(state, s128 *, 0x8D0) = D_004F5A30;
        M2C_FIELD(state, s128 *, 0x8E0) = D_004F5A40;
    }

    owner = M2C_FIELD(state, s32 **, 0xA20);
    __asm__ volatile("" : : "r"(owner));
    {
        register s32 id9C8 __asm__("$4");
        register s32 id9CC __asm__("$7");
        register s32 id9D0 __asm__("$8");
        id9C8 = 0x2644;
        id9CC = 0x27E9;
        id9D0 = 0x63;
        M2C_FIELD(state, volatile s32 *, 0x9BC) = 0x27F3;
        __asm__("" : "+r"(model) : : "$5");
        M2C_FIELD(state, volatile s32 *, 0x9C4) = 0x61;
        M2C_FIELD(state, volatile s32 *, 0x97C) = 0x27A1;
        M2C_FIELD(state, volatile s32 *, 0xA04) = 0x2645;
        M2C_FIELD(state, volatile s32 *, 0x9E4) = 0x2647;
        M2C_FIELD(state, volatile s32 *, 0x9C8) = id9C8;
        M2C_FIELD(state, volatile s32 *, 0x9CC) = id9CC;
        M2C_FIELD(state, volatile s32 *, 0x9D0) = id9D0;
        asset = model;
        task = arg;
    }
    entry = M2C_FIELD(state, s128 *, 0x7B0);

    __asm__("" : "+r"(task));
    i = 23;
    zero = 0;
    __asm__("" : "+r"(zero) : "r"(i));
    func_0013E238(state, task, asset, entry, *owner);
    func_0013E850(state, with_unit_z(zero, 0x3F800000));
    func_0013E848(state, with_unit_z(zero, 0x3F800000));
    func_0013E860(state, 30.0f);
    func_0013E858(state, 1.5f);
    func_0013EF50(state, D_004F5A50);
    M2C_FIELD(state, s32 *, 0xA60) = 0;
    M2C_FIELD(state, volatile s32 *, 0x11A0) = 0;
    M2C_FIELD(state, s32 *, 0x11A4) = 0;
    M2C_FIELD(state, volatile s128 *, 0x11B0) = zero;
    M2C_FIELD(state, s32 *, 0x11D4) = 0;
    for (; i >= 0; i--) {
        p = state + 0x12F8 + (23 - i) * 4;
        M2C_FIELD(p, s32 *, -0x120) = 0;
        M2C_FIELD(p, s32 *, -0xC0) = 0;
        M2C_FIELD(p, s32 *, 0) = 0;
    }
    func_0017CA68(state + 0x730, 0);
    func_0013E238(state + 0xA70, 0, 0, 0, *M2C_FIELD(state, s32 **, 0xA20));
    q = state + 0x1480;
    p = state + 0x1360;
    second = pair + 1;
    for (i = 1; i >= 0; i--, p += 0x90, q += 0x140) {
        s128 pos = func_0013E678(state);
        pair[0] = M2C_FIELD(state, s128 *, 0x780);
        pair[1] = M2C_FIELD(state, s128 *, 0x790);
        func_00180080(p, pos, pair, second, 20, q);
        func_00180120(p, 0, 0, -1, 0, 1.0f, 0.0f, M2C_FIELD(state, f32 *, 0x7A0));
    }
    return 0;
}
