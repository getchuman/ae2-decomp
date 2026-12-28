#include "common.h"

void func_00232D30(s32, s32, f32, f32, f32, f32);
extern f32 D_004890F0[];

void func_002330A8(s32 self, u8 first, u8 second, f32 x, f32 y) {
    s32 filled = 1;
    f32 near = 0.37000001f;

    if (first == 0) {
        func_00232D30(self, 0, D_004890F0[0], near, x, y);
    } else {
        func_00232D30(self, filled, D_004890F0[first], near, x, y);
    }
    if (second == 0) {
        func_00232D30(self, 0, D_004890F0[0], 0.63f, x, y);
    } else {
        func_00232D30(self, 1, D_004890F0[second], 0.63f, x, y);
    }
}
