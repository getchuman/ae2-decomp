#include "common.h"
#include "m2c_macros.h"

extern s128 D_003EDB60[];
extern s128 D_003EDB70[];
extern M2C_UNK D_003EE4F0[];

void func_0020D678(void) {
    void *base_D_003EE4F0 = D_003EE4F0;
    M2C_FIELD(base_D_003EE4F0, s32 *, 0x130) = 0x64;
    M2C_FIELD(base_D_003EE4F0, s32 *, 0x12C) = 0;
    M2C_FIELD(base_D_003EE4F0, s128 *, 0x140) = (s128) D_003EDB60[0];
    M2C_FIELD(base_D_003EE4F0, s128 *, 0x150) = (s128) D_003EDB70[0];
    M2C_FIELD(base_D_003EE4F0, s32 *, 0x134) = 0;
    M2C_FIELD(base_D_003EE4F0, f32 *, 0x160) = 1.0f;
    return;
}
