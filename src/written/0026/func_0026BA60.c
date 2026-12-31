#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "handle.h"

void *func_00224510(s32);
Handle window_clear(void);
void sprite_window_set_color(void *, s128);
void func_0026A8B0(void *, s128);
Handle sprite_window_make(void *, s32, s32, s32, s32);
Handle sprite_window_make_picture(void *);
Handle func_0026B148(void *, s128);
void sprite_window_set_place(void *, s128);
void func_0026B508(void *);
void sprite_window_set_depth(void *, f32);

extern M2C_UNK D_0051D5C0[];
extern M2C_UNK D_0051D5D0[];
extern M2C_UNK D_0051D5E0[];
extern M2C_UNK D_0051D5F0[];
extern M2C_UNK D_0051D600[];
extern M2C_UNK D_0051D610[];
extern M2C_UNK D_0051D620[];
extern M2C_UNK D_0051D630[];

Handle func_0026BA60(s32 kind) {
    union { Handle p; s128 v; } color;
    Handle handle;

    s128 rect;

    color.p = M2C_FIELD((void *)D_0051D5C0, Handle *, 0);
    handle = window_clear();
    if (kind == 1) {
        handle = sprite_window_make(D_0051D5D0, 40, 0, 40, 48);
    } else if (kind == 2) {
        handle = sprite_window_make(D_0051D5E0, 40, 0, 40, 48);
    } else if (kind == 3) {
        handle = sprite_window_make(D_0051D5F0, 40, 0, 40, 48);
    } else if (kind == 0) {
        handle = sprite_window_make(D_0051D600, 40, 0, 40, 48);
    } else if (kind == 4) {
        rect = vec_words(288, 0, 310, 31);
        handle = func_0026B148(D_0051D610, rect);
    } else if (kind == 7) {
        rect = vec_words(40, 0, 58, 30);
        handle = func_0026B148(D_0051D620, rect);
    } else if (kind == 8) {
        rect = vec_words(58, 0, 82, 32);
        handle = func_0026B148(D_0051D620, rect);
    } else if (kind == 5) {
        handle = sprite_window_make_picture(func_00224510(40));
    } else if (kind == 6) {
        handle = sprite_window_make(D_0051D630, 0, 0, 256, 96);
    }
    sprite_window_set_color(&handle, color.v);

    {
        f32 half;
        f32 zero;
        s128 high;
        s128 low;
        half = 0.5f;
        zero = 0.0f;
        high = ppacw(zero, zero);
        low = ppacw(half, half);
        sprite_window_set_place(&handle, ppacwn(high, low));
        func_0026B508(&handle);
        low = ppacw(0.017f, 0.017f);
        func_0026A8B0(&handle, ppacwn(high, low));
    }
    sprite_window_set_depth(&handle, 10.0f);
    return handle;
}
