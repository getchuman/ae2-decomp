#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 window_exists(s32);
s32 WinGetLocalMem(s32);
#include "handle.h"
Handle sprite_window_make(s32, s32, s32, s32, s32);
void func_0026ABF8(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B508(s32);
s32 win_post(s32, s128, s128);
extern s128 D_0051A650;
typedef struct { u8 h[0x1C0]; s16 unk1C0; s32 count; u8 h2[8]; Handle at[8][4]; } Body;

/* The game writes the second half of a handle first. */
void func_00249470(Handle arg0, s32 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5) {
    s32 on = window_exists((s32) &arg0);
    if (on == 1) {
        Body *o = (Body *) WinGetLocalMem((s32) &arg0);
        if (o->count < 8) {
            Handle h;
            h = o->at[o->count][0] = sprite_window_make(arg1, arg2, arg3, arg4, arg5);
            func_0026ABF8((s32) &h, vec_unit_w());
            o->count++;
            o->unk1C0 = on;
            sprite_window_set_color((s32) &h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            func_0026AA20((s32) &h, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            if (M2C_FIELD(o, s32 *, 0x488) == 0x22) func_0026B508((s32) &h);
            if (window_exists((s32) o + 0x20)) win_post((s32) o + 0x20, D_0051A650, 0);
        }
    }
}
