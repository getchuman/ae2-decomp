#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"
void func_00260F08(s32);
s32 window_exists(s32);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026B5F8(s32, s128);
void timer_window_kill(s32);

/* The game writes the second half of a handle first. */
void func_00260FF0(s32 arg0, Handle arg1) {
    func_00260F08(arg0);
#ifdef VERSION_SCPS_15025
    window_exists((s32) &arg1);
    {
#else
    if (window_exists((s32) &arg1)) {
#endif
        sprite_window_set_color((s32) &arg1, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
        func_0026AA20((s32) &arg1, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026B5F8((s32) &arg1, vec_set(30.0f, 0.0f, 0.0f, 0.0f));
        if (window_exists(arg0 + BY_VERSION(0x70, 0x60))) timer_window_kill(arg0 + BY_VERSION(0x70, 0x60));
    }
}
