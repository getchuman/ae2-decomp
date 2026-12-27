#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
s128 func_0016A658(s32, s32);
s128 func_0017C378(s128, s128);
f32 func_0017C480(s128, s128);
s128 func_0017CB18(f32, s128);
s32 func_001DA910(s32, s32);

extern f32 D_0052D2D4;
extern f32 D_0052D2D8;
extern f32 D_0052D2DC;
extern f32 D_0052D2E0;
extern f32 D_0052D2E4;

typedef struct {
    u8 pad[0x50];
    s128 points[10];
    f32 scales[10];
} Orbit;

s128 func_0016A3D0(s32 arg0) {

    /* Matching devices: pin angle and vector temporaries and use empty
     * barriers to retain the original FP and VU instruction order. */
    register f32 radius __asm__("$f20");
    s128 pos;
    s32 state;
    s32 i;

    state = func_001DA910(arg0, 0);
    radius = 20.0f;

    for (i = 0; i < 0xA; i++) {
        pos = ((Orbit *)state)->points[i];
        if (func_0017C480(pos, M2C_FIELD(state, s128 *, 0x40)) <= radius) {
            pos = func_0016A658(state, i);
        }
        {
            register s128 step __asm__("$4") = vec_scale(func_0017C378(pos, M2C_FIELD(state, s128 *, 0x40)), M2C_FIELD(state, f32 *, 0x20));
            register f32 angle __asm__("$f2");
            s128 diff;
            register f32 sample __asm__("$f0");
            register f32 rad __asm__("$f12");
            __asm__ volatile("" : "+r"(step));
            pos = vec_add(pos, step);
            sample = random_unit();
            __asm__("" : "+f"(sample));
            angle = sample * 3.5f + 0.5f;
            diff = vec_sub(pos, M2C_FIELD(state, s128 *, 0x40));
            __asm__ volatile("" : "+r"(diff), "+f"(angle));
            {
                f32 factor = D_0052D2D8;
                f32 pi = D_0052D2D4;
                rad = angle * pi;

                pos = vec_add(func_0017CB18(rad * factor, diff), M2C_FIELD(state, s128 *, 0x40));
            }
        }
        ((Orbit *)state)->points[i] = pos;
        ((Orbit *)state)->scales[i] = (f32) (((Orbit *)state)->scales[i] * D_0052D2DC);
    }
    {
        register f32 rot __asm__("$f2") = 6.0f;
        __asm__ volatile("" : "+f"(rot));
        {
            s128 dist = vec_sub(M2C_FIELD(state, s128 *, 0x40), M2C_FIELD(state, s128 *, 0));
            f32 pi = D_0052D2E0;
            f32 factor = D_0052D2E4;
            register f32 negative __asm__("$f12") = -rot;
            register f32 result __asm__("$f12") = negative * pi;
            M2C_FIELD(state, s128 *, 0x40) = vec_add(func_0017CB18(result * factor, dist), M2C_FIELD(state, s128 *, 0));
        }
    }
    return 0;
}
