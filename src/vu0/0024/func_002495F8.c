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
typedef struct { u8 h[0x1C0]; s16 unk1C0; s32 count; u8 h2[8]; Handle at[8][4]; } Body;

/* The game writes the second half of a handle first. */
void func_002495F8(Handle arg0, s32 arg1, u16 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6, f32 fparg0) {
    if (window_exists((s32) &arg0) == 1) {
        s32 o = WinGetLocalMem((s32) &arg0);
        s32 i = ((Body *) o)->count - 1;
        Handle h;
        h = ((Body *) o)->at[i][arg6] = sprite_window_make(arg1, arg2, arg3, arg4, arg5);
        i = i * 4 + arg6;
        func_0026ABF8((s32) &h, vec_unit_w());
        sprite_window_set_color((s32) &h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026AA20((s32) &h, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        M2C_FIELD(o + i * 4, f32 *, 0x3E0) = fparg0;
    }
}
