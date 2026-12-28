#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_0020C920(s32, s128);
void func_0020CAF0(void);
void func_0020D310(s32);
void func_0020D330(f32, f32);
s32 func_00223738(s32);
s32 func_00223810(s32);
void func_00229690(s128, s128);

typedef struct { s32 f0; u8 p0[0xC]; u32 f10; u8 p1[0x20]; f32 f34; u8 p2[0x8]; s128 f40; s128 f50; u8 p3[0xB0]; s32 f110; f32 f114; u8 p4[0xC4]; u32 f1DC; } T003EE4F0;
extern T003EE4F0 D_003EE4F0;
extern f32 D_00535250;
extern f32 D_00535254;
extern s128 D_00554CF0;
extern M2C_UNK D_00554D00[];

void func_0020D048(void) {
    VecUnion sp0;
    T003EE4F0 *state = &D_003EE4F0;
    s128 var_v1;
    s32 var_a2;
    s128 origin;
    u32 selected;
    u32 old;
    s128 menu;
    s32 step;
    /* Keep the loop comparison separate from the switch index. */
    register u32 current __asm__("$9");
    u32 var_v0;
    /* Retail reuses a scratch vector. The loop overwrites it before any result is consumed. */
    __asm__("" : "=m"(sp0));
    func_00229690(state->f50, state->f40);
    if (state->f110 < 0xA) {
        state->f114 = (f32) D_00535254;
        return;
    }
    state->f114 = (f32) D_00535250;
    func_0020D310(1);
    origin = vec_set(155.0f, 52.0f, 0.0f, 0.0f);
    D_00554CF0 = origin;
    menu = vec_set(187.0f, 107.0f, 0.0f, 15.0f);
    M2C_MEMBER((void *)D_00554D00, s128 *, 0) = menu;
    var_v1 = sp0.v;
    selected = state->f10;
    var_a2 = 0;
    current = selected;
    for (; var_a2 < 5; var_a2++) {
        if ((current != var_a2) || (((s32) state->f0 >> 1) & 3)) {
            var_v1 = vec_add(M2C_MEMBER((void *)D_00554D00, s128 *, 0), vec_set(0.0f, (f32) var_a2 * M2C_MEMBER((void *)D_00554D00, f32 *, 0xC), 0.0f, 0.0f));
        }
    }
    sp0.v = var_v1;
    switch (selected) {
    case 0:
        func_0020D330(178.0f, 258.0f);
        break;
    case 1:
        func_0020D330(182.0f, 283.0f);
        break;
    case 2:
        func_0020D330(182.0f, 318.0f);
        break;
    case 3:
        func_0020D330(182.0f, 348.0f);
        break;
    case 4:
        func_0020D330(182.0f, 380.0f);
        break;
    }
    if (M2C_MEMBER(func_00223810(0), s32 *, 8) == 1) {
        old = state->f10;
        step = (s32)old > 0;
        var_v0 = old - step;
        goto block_18;
    }
    if (M2C_MEMBER(func_00223810(0), s32 *, 0xC) == 1) {
        old = state->f10;
        step = (s32)old < 4;
        var_v0 = old + step;
block_18:
        state->f10 = var_v0;
    }
    if (M2C_MEMBER(func_00223810(0), s32 *, 0x1C) != 1) {
        if (func_00223738(0) == 1) {
            state->f1DC = (u32) state->f10;
            func_0020C920(0x20, vec_words(4, 0, 0, 0));
            return;
        }
        D_003EE4F0.f34 = (f32) (D_003EE4F0.f34 + 0.00089759782f);
        func_0020CAF0();
    }
}
