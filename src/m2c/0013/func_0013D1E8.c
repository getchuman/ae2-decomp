#include "common.h"
#include "version.h"
#include "m2c_macros.h"

void boss_set_motion(s32, s128, s32);
void func_00137D80(s32);
void func_00139980(s32);
void camera_shake(f32, f32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void camera_shake_inline(f32 a1, f32 a2, f32 a3, s32 a0) { camera_shake(a1, a2, a3, a0); }

void func_0013D1E8(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    void *temp_s1;
    temp_s1 = arg0 + 0x410;
    M2C_FIELD(temp_s1, s32 *, 8) = FRAMES(arg2);
    M2C_FIELD(temp_s1, s32 *, 0xC) = FRAMES(arg3);
    M2C_FIELD(temp_s1, f32 *, 0x30) = 1.0f;
    func_00137D80(arg0);
    func_00139980(arg0);
    boss_set_motion(arg0, arg1, 1);
    camera_shake_inline(1.0f, 14.0f, 0.0f, 0xF);
    M2C_FIELD(temp_s1, s32 *, 4) = 1;
}
