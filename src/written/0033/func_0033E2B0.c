#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 float_cos(f32);
s32 func_00224820(s128, s128, s32, s32, f32, s128, u16);
#ifdef VERSION_SCPS_15025
void func_0033E4F8(s32, s32, f32, f32, f32);
#else
void func_0033E4F8(s32, s32, s32, f32, f32, f32);
#endif

#include "script_stack.h"
#include "game.h"
extern s32 D_00535EC4;

s32 func_0033E2B0(s32 arg0, s32 arg1, s32 arg2) {
    f32 wave;
    f32 fastWave;
    f32 var_f0;
    f32 var_f0_2;
    s32 temp_s3;
    s32 mode;
    u32 phase;
    u32 fastPhase;

    phase = (u32) D_003B20A0.frame % 360U;
    temp_s3 = M2C_FIELD(arg2, s32 *, 0x3C0);
    var_f0 = (f32)phase;
    wave = float_cos((var_f0 * 3.1415926f * 0.0055555553f) - 1.5707963f);
    fastPhase = (u32)(D_003B20A0.frame * 4) % 360U;
    var_f0_2 = (f32)fastPhase;
    fastWave = float_cos((var_f0_2 * 3.1415926f * 0.0055555553f) - 1.5707963f);
    if (D_003B20A0.pause & 0x20) {
        M2C_FIELD(arg2, s32 *, 0x3C8) = 1;
    }
    if (D_00535EC4 == 0) {
        return 1;
    }
    if (M2C_FIELD(arg2, s32 *, 0x3C8) != 0) {
        return 0;
    }
    mode = M2C_FIELD(arg1, u32 *, 0x360);
    switch (mode) {
    case 2:
    case 3:
#ifdef VERSION_SCPS_15025
        func_0033E4F8(arg2, temp_s3, M2C_FIELD(arg2, f32 *, 0x3D0) + (wave * 0.02f), (M2C_FIELD(arg2, f32 *, 0x3D4) - 0.2f) + (fastWave * 0.01f), 1.0f);
#else
        func_0033E4F8(arg2, temp_s3, 1, M2C_FIELD(arg2, f32 *, 0x3D0) + (wave * 0.02f), (M2C_FIELD(arg2, f32 *, 0x3D4) - 0.2f) + (fastWave * 0.01f), 1.0f);
#endif
        func_00224820(vec_set(M2C_FIELD(arg2, f32 *, 0x3D0), (M2C_FIELD(arg2, f32 *, 0x3D4) - 0.15f) + M2C_FIELD(arg2, f32 *, 0x3D8), 0.0f, 1.0f), vec_set(0.59999997f, 0.59999997f, 0.0f, 1.0f), 3, 0, 0.0f, vec_set(128.0f, 128.0f, 128.0f, M2C_FIELD(arg2, f32 *, 0x3E0) * 128.0f), 0);
        /* fall through */
    case 0:
    case 1:
        return 0;
    case 4:
        return 1;
    default:
        return 0;
    }
}
