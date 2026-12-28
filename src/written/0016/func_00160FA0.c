#include "common.h"
#include "mmi.h"

extern u32 D_003B20E4[];
extern s128 D_004F2CB0[];
extern f32 D_0052D1FC;
extern f32 D_0052D200;
extern f32 D_0052D204;
extern f32 D_0052D208;

void func_0013C700(void *, s128, s128);
s128 func_0017CA78(s128, f32);
f32 func_00367A48(f32);

typedef struct {
    void *obj;
    u8 pad[0x7BC];
    f32 history[4];
    u8 pad7D0[0x94];
    f32 rate;
    f32 amplitude;
    f32 base;
} State;

void func_00160FA0(State *s) {
    void *obj = s->obj;
    f32 wave = func_00367A48(D_003B20E4[0] / (20.0f / s->rate));
    /* Match the amplitude register. */
    register f32 amp __asm__("$f1") = s->amplitude;
    f32 base = s->base;
    f32 angle = wave * amp * D_0052D208 + base * D_0052D1FC * D_0052D200 + D_0052D204;
    s128 rotation = func_0017CA78(vec_with_y(0, 1.0f), angle);

    func_0013C700(obj, D_004F2CB0[0], rotation);
    s->history[3] = s->history[2];
    s->history[2] = s->history[1];
    s->history[1] = s->history[0];
    s->history[0] = angle;
}
