#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s32 heap_alloc(s32, s32, s32);
void func_001C29D8(s32, s32, s32);
void func_001C3BF8(s32, s32);
void func_001C3D10(s32);
void player_make_for_title(void);
extern s32 D_0053479C;
extern M2C_UNK D_00534F18[];
extern s32 D_005364B8;

void mode_title_env_init(s32 arg0) {
    s32 temp_a0_2;
    s32 temp_a2;
    s32 var_s0;
    D_005364B8 = heap_alloc(0x500, (s32) (void *)D_00534F18, D_0053479C);
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        temp_a2 = var_s0;
        temp_a0_2 = D_005364B8 + (var_s0 * 0xc0);
        func_001C29D8(temp_a0_2, arg0, temp_a2);
    }
    M2C_MEMBER(D_005364B8, s32 *, 0x3C0) = 5;
    func_001C3BF8(D_005364B8 + 0x3D0, arg0);
    player_make_for_title();
    func_001C3D10(D_005364B8 + 0x4A0);
    if (arg0 != 3) {
        goto block_4;
    }
    M2C_MEMBER(D_005364B8, s32 *, 0x4F4) = -1;
    goto block_5;
block_4:
    M2C_MEMBER(D_005364B8, s32 *, 0x4F4) = BY_VERSION((s32) PER_FRAME((f32) (random_below(0x1F4) + 0x12C)), random_below(0x1F4) + 0x12C);
block_5:
    M2C_MEMBER(D_005364B8, s128 *, 0x4E0) = vec_set(0.0f, 10.0f, 0.0f, 1.0f);
    M2C_MEMBER(D_005364B8, s32 *, 0x4F0) = 0;
    return;
}
