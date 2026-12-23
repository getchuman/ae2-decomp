#include "common.h"

void func_00223458(s32);
typedef struct { s32 f0; f32 f4; s32 f8; u8 p0[0xC]; s64 f18; s64 f20; s64 f28; } T00556080;
extern T00556080 D_00556080;

void func_002233E8(void) {
    D_00556080.f4 = 5.0f;
    D_00556080.f18 = (s64) (0xA0200000ULL | 0x20F0);
    D_00556080.f20 = (s64) (0xF0F00000ULL | 0xF0F0);
    D_00556080.f0 = 0;
    D_00556080.f8 = 0;
    D_00556080.f28 = 0x2020A0F0;
    func_00223458(1);
}
