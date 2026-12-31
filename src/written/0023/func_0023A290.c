#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"

s128 pixels_to_window(s32, s32);
void func_0023A430(s32);
s128 func_0023A6A0(u8);
s32 window_exists(s32);
void sprite_window_set_place(s32, s128);

void func_0023A290(s32 arg0) {
    VecUnion position;
    s128 unit;
    s32 count;
    VecUnion advance;
    Pair64 current;
    s32 i;
    s8 character;
    u8 *handles;
    u8 *text;

    if (M2C_FIELD(arg0, u16 *, 0x86) == 1) {
        func_0023A430(arg0);
        return;
    }
    i = 0;
    unit = vec_unit_w();
    count = M2C_FIELD(arg0, s32 *, 0x260);
    position.v = unit;
    if (i >= count) {
        return;
    }
    handles = (u8 *) arg0 + 0x270;
    text = (u8 *) arg0 + 0x40F0;
    do {
        character = M2C_FIELD(text, s8 *, 0);
        if (character == 0xA) {
            position.v = vec_add(position.v, vec_scale(pixels_to_window(0, 0x20), M2C_FIELD(arg0, f32 *, 0x1A0) * low_float(prot3w(M2C_FIELD(arg0, s128 *, 0x5490)))));
            position.f[0] = 0.0f;
        } else {
            current = M2C_FIELD(handles, Pair64 *, 0x0);
            if (window_exists((s32) &current) != 0) {
                sprite_window_set_place((s32) &current, (s128) position.v);
            }
            advance.v = vec_scale(func_0023A6A0(character & 0xFF), M2C_FIELD(arg0, f32 *, 0x1A0) * low_float(M2C_FIELD(arg0, s128 *, 0x5490)));
            position.v = vec_add((s128) position.v, pixels_to_window((s32) advance.f[1], 0));
        }
        i += 1;
        handles += 0x10;
        text += 1;
    } while (i < M2C_FIELD(arg0, s32 *, 0x260));
}
