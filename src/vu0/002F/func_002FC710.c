#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"

void func_00224F48(s32);
void func_002FC0C0(s32, s128, s32, f32);
void func_002FE648(s32, s32, f32, f32);
void func_00301360(s32, s32);
f32 func_00301588(s32);
f32 func_00301590(s32);
void func_003306D8(s128, s32, s32, s32);
extern f32 D_004D6D40[];
extern VecUnion D_004D6DD0[];

void func_002FC710(s32 self) {
    f32 x, y;
    s32 depth;
    s128 color;

    if (M2C_FIELD(self, s32 *, 0x9BC) != 0) {
        func_00224F48(BY_VERSION(8, 7));
    }
    if (M2C_FIELD(self, f32 *, 0x9C0) >= BY_VERSION(0.95f, 0.99995f)) {
        return;
    }
    depth = 0x14;
    if (M2C_FIELD(self, s32 *, 0x9BC) != 0) {
        depth = 0x32;
    }
    x = func_00301588(self);
    y = func_00301590(self);
    func_00301360(self, depth);
    func_002FE648(self, depth + 0xA, x + D_004D6D40[21], y + D_004D6D40[22]);
    if (M2C_FIELD(self, s32 *, 0x9BC) == 0) {
        func_003306D8(vec_set(x + 0.5f, y + 0.1f, 1.0f, 1.0f), M2C_FIELD(self, s32 *, 0x724), 0x80, depth + 0x23);
    }
    color = vec_set(1.0f, 1.0f, 1.0f, 1.0f); /* never used: the game has only the nop of vec_set here */
    func_002FC0C0(self, vec_add(D_004D6DD0[0].v, vec_set(x, 0.0f, 0.015625f, (8.0f / SCREEN_HEIGHT))), depth + 0xF, 128.0f);
}
