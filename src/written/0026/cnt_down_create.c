#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

void sprite_window_set_color(void *, s128);
void func_0026A8B0(void *, s128);
void sprite_window_set_place(void *, s128);
void func_0026B578(void *, s128);
void func_0026B7B8(Handle, s32, s32);
Handle func_0026BA60(s32);

void cnt_down_create(void *arg0) {
    Handle h, one, two;
    Handle *first;
    s128 scale;
    s32 i;
    Handle *slot;

    M2C_FIELD(arg0, s32 *, 0x10) = 3;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    scale = vec_set(0.5f, 0.5f, 0.0f, 0.0f);
    first = arg0 + 0x20;
    M2C_FIELD(arg0, s128 *, 0x60) = scale;
    i = 0;
    slot = first;
    do {
        if (i == 0) {
            one = func_0026BA60(6);
            h = *first = one;
            func_0026B578(&h, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        } else {
            two = func_0026BA60(1);
            h = *slot = two;
            func_0026B7B8(h, i, 2);
            func_0026B578(&h, vec_set(30.0f, 30.0f, 0.0f, 0.0f));
        }
        sprite_window_set_place(&h, vec_set(-20.0f, -20.0f, 0.0f, 0.0f));
        sprite_window_set_color(&h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        func_0026A8B0(&h, vec_set(0.03f, 0.03f, 0.0f, 0.0f));
        i += 1;
        slot++;
    } while (i < 4);
}
