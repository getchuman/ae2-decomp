#include "common.h"

void func_0019F8E0(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_0019FAE8(s32);
typedef struct { u8 p0[0x2C]; s32 f2C; u8 p1[0xC]; f32 f3C; } T003DD2A0;
extern T003DD2A0 D_003DD2A0;

void func_00189F90(void) {
    func_0019F8E0(3000.0f, 0.1f, 0.57735f, 0.57735f, 256.0f, 224.0f, 71581184.0f, 16777216.0f, 5000.0f, 10000.0f);
    func_0019FAE8(2);
    D_003DD2A0.f2C = 0;
    D_003DD2A0.f3C = 1000.0f;
}
