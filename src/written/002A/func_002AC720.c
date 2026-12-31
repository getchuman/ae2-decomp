#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_0029BDD8(void *, s32, s32, s32, f32);
void func_0029E588(s32, s128, f32);
s32 func_002AE690(s32, s32);
void func_002B4390(s32, f32);
/* The EE passes the two frame limits in f12/f13 separately from a0-a3.
   This order matches another caller here and preserves vector scheduling. */
void func_002B4E88(s32, f32, f32, s32, s128, s128);
u32 func_002C3C30(void);
f32 func_002C3F00(u32);

extern f32 D_00535940;

/* func_002ADB80 needs this function in the same file: without it the compiler does not put `li v0,0x7D` into the delay slot of
   the test for 0x7C. */
void func_002AC720(void *arg0, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = M2C_FIELD(arg0, f32 *, 0x9A4) + fparg0;
    M2C_FIELD(arg0, f32 *, 0x9A4) = temp_f0;
    if (temp_f0 < -5.9999996f) {
        M2C_FIELD(arg0, f32 *, 0x9A4) = (f32) -5.9999996f;
    }
    M2C_FIELD(arg0, f32 *, 0x8F4) = (f32) M2C_FIELD(arg0, f32 *, 0x9A4);
}

#define FIELD(type, off) M2C_FIELD(p, type *, off)

void func_002ADB80(s32 p) {
    if (FIELD(s32, 0xAF0)) {
        FIELD(s128, 0x8F0) = 0;
        FIELD(f32, 0x8F4) = 0.19999999f;
        return;
    }
    if (FIELD(s32, 0x510) == 0x7B) {
        if (FIELD(s8, 0x53A)) {
            FIELD(s8, 0x53A) = 0;
            func_001B79C0(0x800);
            func_002C3C30();
        }
        if (FIELD(s8, 0x538)) {
            func_0029BDD8((void *)p, 0x7C, 1, 4, 0.39999998f);
            FIELD(f32, 0x9A4) = 0.3f;
            func_002C3C30();
            func_00272058(0, 0, 0, 0);
        }
        if (FIELD(s32, 0xB14) == 1) {
            if (FIELD(s32, 0x518) > 0 || (FIELD(s32, 0x518) == 0 && FIELD(f32, 0x524) >= 12.0f))
                func_002B4390(p, 4.9999996f);
            func_002B4E88(p, 0, 9999.0f, 5, vec_words(30, 50, 248, 180), vec_words(80, 30, 150, 70));
        } else {
            FIELD(s8, 0x88C) = 1;
        }
    } else if (FIELD(s32, 0x510) == 0x7C) {

        func_002AC720((void *)p, -0.39999998f);
        FIELD(f32, 0x8F0) = FIELD(f32, 0x9A0);
        FIELD(f32, 0x8F8) = FIELD(f32, 0x9A8);
        if (FIELD(s32, 0xB14) == 1) {
            func_002B4390(p, 4.9999996f);
            func_002B4E88(p, 0, 9999.0f, 5, vec_words(30, 50, 248, 180), vec_words(80, 30, 150, 70));
            func_0029E588(p, 0, 2.4999998f);
        } else if (FIELD(s32, 0xB14) == 2 && !FIELD(s8, 0x37A)) {
            if (FIELD(f32, 0x524) >= 3.0f) {
                func_002B4390(p, 3.9999998f);
                FIELD(s8, 0x88C) = 1;
                func_0029E588(p, 0, 4.4999996f);
            }
            func_002B4E88(p, 0, 9999.0f, 6, vec_words(140, 150, 190, 90), vec_words(90, 30, 180, 40));
        } else if (FIELD(f32, 0x524) >= 3.0f) {
            func_0029E588(p, 0, 5.9999996f);
        }
    } else if (FIELD(s32, 0x510) == 0x7D) {
        FIELD(s128, 0x8F0) = 0;
        if (FIELD(s8, 0x538)) {
            func_0029BDD8((void *)p, 0x7E, 1, 0, 0.89999998f);
            func_002C3F00(0);
            FIELD(s32, 0xC0C) = -1;
        }
    } else if (FIELD(s32, 0x510) == 0x7E) {
        if (FIELD(s8, 0x538)) func_002AE690(p, 5);
        else if (FIELD(f32, 0x524) >= 22.0f && D_00535940 > 0.0f) func_002AE690(p, 4);
    }
}
