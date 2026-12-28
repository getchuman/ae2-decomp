#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
void *func_002C3258(s32);
extern s32 D_003B20E4[];

void func_002C9260(void *arg0) {
    VecUnion sp0;
    VecUnion sp10;
    f32 lateral;
    f32 forward;
    f32 value;
    s128 horizontal;
    s128 perpendicular;
    s128 delta;
    u32 degrees;
    void *secondLayout;
    void *object;
    void *firstLayout;
    f32 angle;
    f32 pi;
    f32 phase;
    s128 high;
    s128 low;
    /* Matching device: preserve the division registers and the unsigned conversion sequence. */
    register u32 ticks __asm__("$2");
    register u32 half __asm__("$3");
    register u32 period __asm__("$5");

    object = func_002C3258(0);
    if (!(M2C_FIELD(object, f32 *, 0x8A4) < M2C_FIELD(arg0, f32 *, 0x234)) && ((M2C_FIELD(object, s32 *, 0x97C) == 0) || !(M2C_FIELD(object, f32 *, 0x9A4) > 0.0f))) {
        delta = vec_sub(M2C_FIELD(object, s128 *, 0x8A0), M2C_FIELD(arg0, s128 *, 0x230));
        high = pcpyud(delta, delta);

        low = pextlw(0.0f, delta);
        horizontal = pcpyld(high, low);
        perpendicular = vec_set(-M2C_FIELD(arg0, f32 *, 0x288), 0.0f, M2C_FIELD(arg0, f32 *, 0x280), 0.0f);
        sp0.v = vec_dot(M2C_FIELD(arg0, s128 *, 0x280), horizontal);
        forward = sp0.f[0];
        sp10.v = vec_dot(perpendicular, horizontal);
        period = 360;
        forward = forward * 0.013962631f;
        lateral = sp10.f[0] * 0.013962631f;
        /* Volatile preserves the component store order in each layout. */
        if (M2C_FIELD(arg0, s8 *, 0x561) == 0) {
            firstLayout = M2C_FIELD(arg0, void **, 0x54);
            value = 0x1.fffffep-2f;
            M2C_FIELD(firstLayout, volatile f32 *, 0x2C) = 0;
            M2C_FIELD(firstLayout, volatile f32 *, 0x34) = 0;
            M2C_FIELD(firstLayout, volatile f32 *, 0x38) = lateral;
            M2C_FIELD(firstLayout, volatile f32 *, 0x30) = forward;
        } else {
            secondLayout = M2C_FIELD(arg0, void **, 0x54);
            M2C_FIELD(secondLayout, volatile f32 *, 0x38) = 0;
            M2C_FIELD(secondLayout, volatile f32 *, 0x30) = 0;
            M2C_FIELD(secondLayout, volatile f32 *, 0x34) = lateral;
            M2C_FIELD(secondLayout, volatile f32 *, 0x2C) = forward;
            ticks = (u32)D_003B20E4[0] * 4;
            degrees = ticks % period;
            half = degrees >> 1;
            if ((s32) degrees >= 0) {
                angle = (f32)(s32)degrees;
            } else {
                angle = 2.0f * (f32)(s32)half;
            }
            /* Keep the projection inputs live through the integer conversion. */
            __asm__ volatile("" : : "r"(perpendicular), "r"(secondLayout));
            pi = 3.1415926f;
            phase = 1.5707963f;
            /* Load both constants before computing the angle. */
            __asm__ volatile("" : : "f"(phase), "f"(pi));
            value = func_001A2C40((angle * pi * 0.0055555553f) - phase) * 0.4f;
        }
        /* Share the final store across both branches. */
        __asm__ volatile("" : "+f"(value));
        M2C_FIELD(arg0, f32 *, 0x598) = value;
    }
}
