#include "common.h"

void func_00194018(s128, f32, f32);
void func_001940C0(s128, f32, f32);
void func_00194AB0(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);

void func_001942D8(s128 id, f32 x, f32 y, s32 a, s32 b, s32 c, s32 d, s32 mode) {
    volatile s128 saved = id;

    if (!mode) {
        func_00194018(saved, x, y);
    } else {
        func_001940C0(id, x, y);
    }
    func_00194AB0(id);
    func_00194860(id, a, b);
    func_001948F8(id, c, d);
}
