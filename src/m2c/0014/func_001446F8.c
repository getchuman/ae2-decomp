#include "common.h"
#include "m2c_macros.h"

void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
s32 func_0017E9F8(s128);
s32 object_work(s32, s32);
void player_stop_damage(void);
extern s128 D_004EE170[];

s128 func_001446F8(void) {
    s32 temp_s0;
    void *temp_v0;

    temp_v0 = object_work(func_0017E9F8(D_004EE170[0]), 0);
    temp_s0 = M2C_FIELD(temp_v0, s32 *, 0);
    func_0013B4C0(temp_s0, 4);
    func_0013B560(temp_s0, M2C_FIELD(temp_v0, f32 *, 0x10));
    func_0013B578(temp_s0, M2C_FIELD(temp_v0, f32 *, 0x14));
#ifndef VERSION_SCPS_15025
    player_stop_damage();
#endif
    return M2C_FIELD(temp_v0, s128 *, 0x400);
}
