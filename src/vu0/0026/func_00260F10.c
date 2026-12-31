#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"

s32 window_exists(s32);
void func_0026ABF8(s32, s128);
void sprite_window_set_place(s32, s128);
void sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A688(s32, s128);
void func_0026B578(s32, s128);
void func_00260F08(void);
void func_0026B508(s32);

void func_00260F10(s32 arg0, HandleWide a) {
    func_00260F08();
    window_exists((s32) &a);
    func_0026ABF8((s32) &a, vec_unit_w());
    sprite_window_set_place((s32) &a, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    sprite_window_set_color((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20((s32) &a, vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026A688((s32) &a, vec_set(0.07f, 0.07f, 0.07f, 0.07f));
    func_0026B578((s32) &a, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026B508((s32) &a);
}
