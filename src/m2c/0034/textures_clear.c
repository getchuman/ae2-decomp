#include "common.h"
#include "m2c_macros.h"

s32 texture_add_plain(s128, s32, s32);
s32 texture_add(s32, s32, s32);
extern M2C_UNK D_004DEAC0[];
extern s128 D_00526860;
extern M2C_UNK D_005E7FB0[];
extern M2C_UNK D_005FE7E0[];

void textures_clear(void) {
    s128 temp_s0;
    s32 var_v1;
    void *var_v0;
    temp_s0 = D_00526860;
    M2C_MEMBER((void *)D_005FE7E0, s16 *, 0xC) = 0;
    M2C_MEMBER((void *)D_005FE7E0, s16 *, 0xE) = 0;
    for (var_v1 = 639; var_v1 >= 0; var_v1--) {
        ((struct { u8 a[0x44]; s16 b; u8 c[0x4a]; } *) (D_005E7FB0))[var_v1].b = -1;
    }
    texture_add((s32) (void *)D_004DEAC0, 0, 0x20000);
    texture_add_plain(temp_s0, 0x20000, 0x10);
    return;
}
