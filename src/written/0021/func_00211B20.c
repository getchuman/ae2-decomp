#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s32 func_0018C860(s32, s32, s128);
s32 func_001B83F8(s32);
s32 func_001B8670(s32);
void func_0020F0F8(s32, s32);
s32 func_00210F50(void *, s128, s32, s128);
void func_00213C60(s32, s32);
s128 func_00235410(s128, s128);
void func_00235860(s32, s32, s32, s32, s32);
Pair64 func_00238348(s128, s128, s128);
void func_00238590(s32);
s32 func_002385D0(s32);
void func_00238A90(s32, s128);
void func_0024A138(s32);
void func_0024BD50(s32, s32);

extern s128 D_003EE250[];
extern s128 D_003EE260[];
extern s128 D_00513A90[];
extern s128 D_00513AA0[];
extern s128 D_00513AB0[];

void func_00211B20(void *arg0) {
    Pair64 handle;
    union { s128 v; s32 w[4]; } result;
    f32 previous;
    f32 next;
    s128 zero;
    s32 state;
    void *slot;

    state = M2C_FIELD(arg0, s32 *, 0xC);
    switch (state) {
    case 0x64:
        func_0018C860(0x17, 0, (s128) 0);
        M2C_FIELD(arg0, f32 *, 0x108) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        func_00235860(M2C_FIELD(arg0, s32 *, 0xEC), 1, 0, 0, 0);
        func_00235410(vec_words(0xB, 0, 0, 0), (s128) 0);
        func_0020F0F8((s32) arg0, 0x67);
        break;
    case 0x67:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            func_0020F0F8((s32) arg0, 0x69);
        }
        break;
    case 0x69:
        func_00235410(vec_words(6, 2, 0, 0), M2C_FIELD((void *)D_00513A90, s128 *, 0));
        func_00235410(vec_words(9, 0, 0, 0), (s128) 0);
        func_0020F0F8((s32) arg0, 0x6B);
        break;
    case 0x6B:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x1E) {
            func_00235410(vec_words(0, 0, 0, 0), (s128) 0);
            func_00235410(vec_words(5, 0, 0, 0), (s128) 0);
            func_0020F0F8((s32) arg0, 0x6D);
        }
        break;
    case 0x6D:
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0x3C) {
            handle = func_00238348(M2C_FIELD((void *)D_00513AA0, s128 *, 0), M2C_FIELD((void *)D_003EE250, s128 *, 0), M2C_FIELD((void *)D_003EE260, s128 *, 0));
            M2C_FIELD(arg0, Pair64 *, 0x30) = handle;
            func_0024BD50((s32) (arg0 + 0x30), (s32) func_00210F50);
            func_0020F0F8((s32) arg0, 0x6F);
            func_00238A90((s32) (arg0 + 0x30), M2C_FIELD((void *)D_00513AB0, s128 *, 0));
        }
        break;
    case 0x6F:
        if (func_001B8670(1) == 1) {
            func_001B83F8(1);
        }
        slot = arg0 + 0x30;
        if (func_002385D0((s32) slot) != 0) {
            func_00238590((s32) slot);
            func_0024A138((s32) slot);
            func_00235410(vec_words(1, 0, 0, 0), (s128) 0);
            func_0020F0F8((s32) arg0, 0x74);
        }
        break;
    case 0x74:
        result.v = func_00235410(vec_words(3, 0, 0, 0), (s128) 0);
        if ((s32) result.v == 1) {
            M2C_FIELD(arg0, s32 *, 0xF0) = result.w[1];
            zero = (s128) 0;
            M2C_FIELD(arg0, s32 *, 0xF4) = result.w[2];
            func_0018C860(0x18, 0, zero);
            func_00213C60((s32) arg0, 0x2725);
            return;
        }
        break;
    }
    previous = M2C_FIELD(arg0, f32 *, 0x108);
    next = previous + ((0.9f - previous) * 0.03030303f);
    M2C_FIELD(arg0, f32 *, 0x108) = next;
    func_0018C860(0x1C, 0, vec_set(next, 0.0f, 0.0f, 0.0f));
}
