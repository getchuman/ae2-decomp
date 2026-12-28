#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001BD340(s32);
s32 func_001BD358(s32, f32);
void func_001BD5A8(s32, f32, f32);
void func_001BD828(void *, s32, s32);
void func_001BDCB8(f32, f32);
void func_001BDDD0(s32, f32, f32);
void func_0026CAD8(void *, s128);
extern s8 D_003B216C[];
typedef struct { u8 p0[0x10]; s32 f10; u8 pad14[12]; s128 colors[2]; } T003DFF60;
extern T003DFF60 D_003DFF60;
extern M2C_UNK D_003DFF90[];

void func_001AD0F8(void) {
    s128 secondColor;
    s128 firstColor;
    /* Matching device: keep the base in s1 and the second scale in f13. */
    register T003DFF60 *base __asm__("$17");
    f32 amount;
    s32 choice;
    f32 scale;
    register s32 zero __asm__("$4");
    register f32 other __asm__("$f13");
    s32 index;
    register s32 sentinel __asm__("$2");

    if (D_003B216C[0] != 0) {
        base = &D_003DFF60;
        amount = func_001BD340(base->f10);
        choice = func_001BD358(base->f10, amount);
        firstColor = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        func_0026CAD8((void *)base + 0x20, firstColor);
        secondColor = vec_set(128.0f, 128.0f, 128.0f, 128.0f);
        scale = 0.0625f;
        func_0026CAD8((void *)base + 0x30, secondColor);
        other = 0x1.8edb6c0000000p-1f;
        sentinel = -1;
        /* Match the two independent loads of -1. */
        __asm__("" : "+r"(sentinel));
        if (choice != sentinel) {
            scale = 0.03125f;
        }

        func_001BDCB8(scale, other);
        index = 2;
        func_001BDDD0(choice, 0.47265625f, 0x1.7c92460000000p-1f);
        zero = 0;
        if (choice != -1) {
            index = low_word(pmaxw(choice - 1, zero));
        }
        /* Share the a0 zero between pmaxw and the call. */
        __asm__("" : : "r"(zero));
        func_001BD5A8(zero, 0.5f, 0x1.b6db6c0000000p-5f);
        func_001BD828((void *)D_003DFF90, M2C_FIELD((void *)D_003DFF90, s32 *, -0x20), index);
    }
}
