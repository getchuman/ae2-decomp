#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void debug_printf(s32, ...);
void func_00268110(s32);
void func_00268470(s32, s32);
extern M2C_UNK D_0051D120[];

void game_over_camera_turn(s32 arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x10) + 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, f32 *, 0x2B4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2B4) + 0.1f);
    M2C_FIELD(arg0, f32 *, 0x2C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C0) + 0.0041887896f);
    debug_printf((s32) (void *)D_0051D120, temp_v0);
    if (M2C_FIELD(arg0, s32 *, 0x10) >= FRAMES(0xB5)) {
        func_00268110(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) < FRAMES(0x169)) {
        return;
    }
    func_00268470(arg0, 0x1554F);
}
