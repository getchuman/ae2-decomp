#include "common.h"

s32 SH_PARTICLE_Alloc(s32);
void SH_PARTICLE_SetPos(s32, s128, s128);
void SH_PARTICLE_SetType(s32, s32);

void func_00229648(s128 arg0) {
    u8 sp[0x10];
    SH_PARTICLE_Alloc((s32) sp);
    SH_PARTICLE_SetType((s32) sp, 0);
    SH_PARTICLE_SetPos((s32) sp, arg0, 0);
}
