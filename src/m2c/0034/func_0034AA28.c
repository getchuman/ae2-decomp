#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 packet_call(s32);
extern M2C_UNK D_003DD2A0[];
extern M2C_UNK D_003DD300[];
extern M2C_UNK D_003DD4C0[];
extern M2C_UNK D_003DD5D0[];
extern M2C_UNK D_003DD630[];
extern s32 D_00534734;

void func_0034AA28(void) {
    void *base_D_003DD300;
    void *base_D_003DD2A0;
    packet_call((s32) (void *)D_003DD4C0);
    packet_call((s32) (void *)D_003DD630);
    packet_call((s32) ((void *)D_003DD5D0 + ((D_00534734 & 1) * 0x30)));
    base_D_003DD2A0 = D_003DD2A0;
    M2C_FIELD(base_D_003DD2A0, f32 *, 0x40) = 256.0f;
    base_D_003DD300 = D_003DD300;
    M2C_FIELD(base_D_003DD2A0, f32 *, 0x44) = SCREEN_HEIGHT / 2;
    M2C_FIELD(base_D_003DD300, f32 *, 0x100) = 256.0f;
    M2C_FIELD(base_D_003DD300, f32 *, 0x104) = SCREEN_HEIGHT / 2;
}
