#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

s128 pixels_to_window(s32, s32);
void func_0023D1B0(s32, s32);
s128 sprite_window_set_color(s32, s128);
f32 func_0026A8B0(s32, s128);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
Pair64 sprite_window_make(s32, u16, u16, u16, u16);
void sprite_window_set_place(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);

extern M2C_UNK D_00519870[];
extern M2C_UNK D_00519880[];
extern M2C_UNK D_00519890[];

Pair64 func_0023C8D0(s32 arg1, s128 arg2, s32 arg3) {
    union { s128 v; u16 h[8]; } rect;
    Pair64 c;

    rect.v = arg2;
    if (arg3 == 0) {
        c = sprite_window_make((s32) D_00519870, rect.h[0], rect.h[2], rect.h[4], rect.h[6]);
    } else if (arg3 == 1) {
        c = sprite_window_make((s32) D_00519880, rect.h[0], rect.h[2], rect.h[4], rect.h[6]);
    } else if (arg3 == 2) {
        c = sprite_window_make((s32) D_00519890, rect.h[0], rect.h[2], rect.h[4], rect.h[6]);
    }
    func_0026B508((s32) &c);
    sprite_window_set_place((s32) &c, vec_set(0.5f, -0.5f, 0.0f, 0.0f));
    sprite_window_set_color((s32) &c, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20((s32) &c, vec_set(128.0f, 128.0f, 128.0f, 30.0f));
    func_0026B578((s32) &c, vec_set(1.5f, 1.3f, 0.0f, 0.0f));
    func_0026A918((s32) &c, 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026A8B0((s32) &c, pixels_to_window(3, 3));
    func_0023D1B0(arg1, (s32) &c);
    return c;
}
