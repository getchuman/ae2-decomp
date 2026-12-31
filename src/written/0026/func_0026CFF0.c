#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"

void sprite_window_set_place(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A918(s32, s32, s128);
s32 sound_play(s32);
void func_0026CF28(s32);
typedef struct { s64 a[2]; } Pair;

void func_0026CFF0(s32 arg0) {
    s32 k;

    if (M2C_FIELD(arg0, s32 *, 0) % FRAMES(40) == FRAMES(39) && M2C_FIELD(arg0, s32 *, 0x10) >= 0) {
        Pair h;
        s32 offset = M2C_FIELD(arg0, s32 *, 0x10) * 16 + 32;

        copy_handle(&h, arg0 + offset);
        sprite_window_set_place((s32) &h, M2C_FIELD(arg0, s128 *, 0x60));
        sprite_window_set_color((s32) &h, color_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20((s32) &h, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            func_0026A918((s32) &h, 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
        } else {
            func_0026A918((s32) &h, 3, vec_set(2.0f, 2.0f, 0.0f, 0.0f));
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            sound_play(7);
            M2C_FIELD(arg0, s32 *, 4) = 1;
        } else {
            sound_play(6);
        }
        k = M2C_FIELD(arg0, s32 *, 0x10) + 1;
        if ((u32) k < 4) {
            Pair g;
            s32 next = k * 16 + 32;

            copy_handle(&g, arg0 + next);
            func_0026AA20((s32) &g, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026A918((s32) &g, 3, vec_set(8.0f, 0.0f, 0.0f, 0.0f));
        }
        M2C_FIELD(arg0, s32 *, 0x10)--;
    }
    func_0026CF28(arg0);
}
