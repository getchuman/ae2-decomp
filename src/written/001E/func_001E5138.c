#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
void func_00192518(s32, s128);
f32 func_001A2C40(f32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
void func_00208198(s32, s32);
void func_002081F8(s32, s32);

extern M2C_UNK D_00553730[];

void func_001E5138(s32 arg0, s32 arg1) {
    /* Matching device: keep the angle increment, tick and phase in their original registers. */
    register f32 step __asm__("$f0");
    register f32 tick __asm__("$f1");
    f32 elapsed;
    f32 factor;
    f32 scale;
    register f32 phase __asm__("$f21");
    f32 angle;
    s128 jitterB, jitterA;
    s128 offset;
    s128 extent;
    s128 origin;
    s128 shift;
    s32 model;
    s32 timer;
    s32 secondary;
    s32 remaining;
    void *counter;

    timer = M2C_MEMBER(arg1, s32 *, 0x24);
    if (timer != 0) {
        elapsed = (f32) timer;
        scale = elapsed * 0.041666665f;
        angle = func_001A2C40(elapsed - 1.5707963f) * 0.8f * scale;
        shift = pcpyld_0b(pextlw_a0((1.0f - func_001A2C40(scale * 3.1415926f)) * -2.0f));
        factor = (1.0f - func_001A2C40(scale * 4.7123886f)) * 5.0f;
        /* Matching device: copy the vertical offset into v1 after the call. */
        __asm__("" : "+r"(shift));
        {
            register s128 lift __asm__("$3") = shift;
            shift = vec_add(lift, vec_scale(M2C_MEMBER(arg1, s128 *, 0x10), factor));
        }
        M2C_MEMBER(arg1, s32 *, 0x30) = (s32) ((f32) M2C_MEMBER((void *)D_00553730, s32 *, 0x24) * 0.75f);
    } else {
        secondary = M2C_MEMBER(arg1, s32 *, 0x28);
        shift = (s128) 0;
        if (secondary != 0) {
            factor = 1.5707963f;
            angle = func_001A2C40(((f32) secondary * 0.07853981f) - factor) + 2.0f;
            angle = angle * (func_001A2C40((f32) M2C_MEMBER(arg1, s32 *, 0x28) - factor) * 0.1f);
        } else {
            angle = 0.0f;
        }
    }
    counter = (void *)arg1 + 0x30;
    step = 6.2831851f;
    step /= (f32) M2C_MEMBER((void *)D_00553730, s32 *, 0x24);
    tick = (f32) M2C_MEMBER(counter, s32 *, 0)++;
    phase = step * tick;
    offset = pcpyld_0b(pextlw_a0(M2C_MEMBER((void *)D_00553730, f32 *, 0x20) * func_001A2C40(phase - 1.5707963f)));
    model = M2C_MEMBER(arg1, s32 *, 0x40);
    origin = func_00207D60(model);
    extent = func_00207D78(model);
    matrix_push();
    matrix_identity();
    matrix_translate(offset);
    matrix_rotate_x(angle);
    func_00208198(M2C_MEMBER(arg1, s32 *, 0x40), (s32)matrix_top());
    matrix_pop();
    matrix_push();
    matrix_identity();
    matrix_translate(shift);
    func_002081F8(M2C_MEMBER(arg1, s32 *, 0x40), (s32) matrix_top());
    matrix_pop();
    extent = vec_scale(extent, (M2C_MEMBER((void *)D_00553730, f32 *, 0x64) * M2C_MEMBER(arg1, f32 *, 0x3C)) + M2C_MEMBER((void *)D_00553730, f32 *, 0x60));
    M2C_MEMBER(arg1, s128 *, 0xF0) = vec_add(origin, vec_add(extent, offset));
    M2C_MEMBER(arg1, s128 *, 0x100) = vec_sub(origin, vec_sub(extent, offset));
    remaining = M2C_MEMBER(arg1, s32 *, 0x24);
    if (remaining != 0) {
        scale = (f32) remaining * 0.041666665f;
        scale = scale * (scale * scale * (scale * 3.0f));
        jitterA = vec_scale(vec_random(), scale);
        /* Matching device: reload the scale separately for each random direction. */
        __asm__("" : "+f"(scale));
        jitterB = vec_scale(vec_random(), scale);
        M2C_MEMBER(arg1, s128 *, 0xF0) = vec_add(M2C_MEMBER(arg1, s128 *, 0xF0), jitterA);
        M2C_MEMBER(arg1, s128 *, 0x100) = vec_add(M2C_MEMBER(arg1, s128 *, 0x100), jitterB);
    }
    func_00192518(M2C_MEMBER(arg1, s32 *, 0x54), origin);
    return;
}
