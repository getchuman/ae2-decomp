#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
s32 win_memory_checked(Handle *, s32, s32, s32);
extern M2C_UNK D_005353C8[];
extern M2C_UNK D_00517938[];
void SH_PARTICLE_SetPos(Handle c, s128 arg1, s128 arg2) {
    s32 p = win_memory_checked(&c, (s32) (void *)D_005353C8, 0x7B, (s32) (void *)D_00517938);
    M2C_FIELD(p, s128 *, 0x10) = arg1;
    M2C_FIELD(p, s128 *, 0x20) = arg2;
}
