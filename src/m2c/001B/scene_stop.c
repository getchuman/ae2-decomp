#include "common.h"
#include "m2c_macros.h"
#include "game.h"

M2C_UNK func_0018EE60();
M2C_UNK screen_effects_reset();
M2C_UNK func_00198380();
M2C_UNK scene_free_group(s32);
M2C_UNK values_close(s32);
void func_001B9628(s32);
M2C_UNK arrs_clear();
M2C_UNK gs_memory_clear();

void scene_stop(s32 arg0) {
    func_00198380();
    gs_memory_clear();
    arrs_clear();
    scene_free_group(arg0);
    if (arg0 & 0x80000) {
        scene_free_group(D_003B20A0.map | 0x80000);
    }
    if (arg0 & 0x40000) {
        scene_free_group(D_003B20A0.stage | 0x40000);
    }
    if (arg0 & 0x100000) {
        scene_free_group(0x100000);
    }
    func_0018EE60();
    screen_effects_reset();
    func_001B9628(0);
    if (D_003B20A0.unkC0 != 0) {
        values_close(D_003B20A0.unkC0);
        D_003B20A0.unkC0 = 0;
    }
}
