#include "common.h"
#include "mmi.h"

s128 func_001AD390(s128, s128, s128, s128);
s32 func_0026F598(s32);
s32 func_00270608(s32, s32, f32);
extern s128 D_004F79A0;
extern s128 D_004F79C0;
extern s128 D_004F79E0;
typedef struct { u8 p0[0x60]; s32 f60; u8 p1[0x4C]; s128 fB0; } T005368D0;
extern T005368D0 D_005368D0;

void func_00183498(void) {
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = D_005368D0.f60;
    temp_v0 = low_word(func_001AD390(D_004F79E0, D_004F79A0, D_004F79C0, vec_words(5, 0, 0, 0)));
    D_005368D0.f60 = temp_v0;
    func_00270608(temp_v0, 0, 0.9f);
    func_0026F598(temp_s1);
    D_005368D0.fB0 = vec_set(-15.0f, 10.0f, -15.0f, 1.0f);
}
