#include "common.h"
#include "m2c_macros.h"
#include "game.h"

f32 values_number(s32, s128, f32);
s32 camera_count(void);
s32 memset(s32, s32, s32);
extern M2C_UNK D_004CBAF0[];
typedef struct { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; s32 f14; s32 f18; u8 p0[0x34]; f32 f50; f32 f54; f32 f58; u8 p1[0x34]; s32 f90; } T004D08F0;
extern T004D08F0 D_004D08F0;
extern s128 D_0051D890;
extern s128 D_0051D8A0;
extern s128 D_0051D8B0;

void cameras_reset(void) {
    s8 *var_v0;
    f32 temp_f21;
    s32 var_v1;

    var_v1 = 0x1F;
    var_v0 = (void *)D_004CBAF0;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0x50) = 0;
        var_v0 = (s8 *)((s8 *)var_v0 + 0x270);
    } while (var_v1 >= 0);
    temp_f21 = 10.9999991f;
    memset((s32) (void *)&D_004D08F0, 0, 0x180);
    D_004D08F0.f0 = 0;
    D_004D08F0.f14 = -0x3E7;
    D_004D08F0.f4 = -0x63;
    D_004D08F0.f8 = -0x3E7;
    D_004D08F0.fC = -0x3E7;
    D_004D08F0.f18 = 0;
    D_004D08F0.f90 = 0;
    D_004D08F0.f10 = camera_count();
    D_004D08F0.f50 = (f32) 15.9999991f;
    D_004D08F0.f54 = temp_f21;
    D_004D08F0.f58 = 55.0f;
    if (D_003B20A0.stage_values != 0) {
        D_004D08F0.f50 = values_number(D_003B20A0.stage_values, D_0051D890, 15.9999991f);
        D_004D08F0.f54 = values_number(D_003B20A0.stage_values, D_0051D8A0, temp_f21);
        D_004D08F0.f58 = values_number(D_003B20A0.stage_values, D_0051D8B0, 55.0f);
    }
}
