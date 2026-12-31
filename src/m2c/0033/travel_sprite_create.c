#include "common.h"
#include "m2c_macros.h"

void stage_object_create(s128, void *, s32);
extern s32 D_00535EC4;

s128 travel_sprite_create(s128 arg0, s32 arg1, s128 unused) {
    stage_object_create(arg0, arg1, 0);
    M2C_FIELD(arg1, s32 *, 0x3C0) = -1;
    M2C_FIELD(arg1, s32 *, 0x3C4) = -1;
    M2C_FIELD(arg1, s32 *, 0x3D8) = 0;
    M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
    M2C_FIELD(arg1, s32 *, 0x3C8) = 1;
    D_00535EC4 = 1;
    M2C_FIELD(arg1, s32 *, 0x2E4) = 0;
    return 0;
}
