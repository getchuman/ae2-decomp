#include "common.h"
#include "mmi.h"

extern u32 D_003B20E4[];
extern s128 D_004F2CB0[];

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

static inline f32 to_radians(f32 degrees) {
    return degrees * 3.1415926f * 0.0055555553f;
}

void func_00160FA0(State *s) {
    void *obj = s->obj;
    f32 wave = func_00367A48(D_003B20E4[0] / (20.0f / s->rate));
    f32 amplitude = s->amplitude;
    f32 angle = wave * amplitude * (3.1415926f / 180.0f) + to_radians(s->base) + 0.1745329f;

    func_0013C700(obj, D_004F2CB0[0], func_0017CA78(vec_with_y(0, 1.0f), angle));
    s->history[3] = s->history[2];
    s->history[2] = s->history[1];
    s->history[1] = s->history[0];
    s->history[0] = angle;
}
