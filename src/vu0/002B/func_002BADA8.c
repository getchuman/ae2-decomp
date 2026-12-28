#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001B7AF0(s32);
void func_002BBC90(s32);
extern s128 D_005DFBF0;

s32 func_002BADA8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xD2C) = 0;
    M2C_FIELD(arg0, s32 *, 0xD30) = 0;
    M2C_FIELD(arg0, s128 *, 0xD50) = 0;
    M2C_FIELD(arg0, s32 *, 0xd40) = 0;
    M2C_FIELD(arg0, s32 *, 0xD38) = 0;
    M2C_FIELD(arg0, s128 *, 0xD60) = vec_set((random_unit() - 0.5f) * 0.13962633f, random_unit() * 3.1415926f, (random_unit() - 0.5f) * 0.13962633f, 0.0f);
    M2C_FIELD(arg0, s128 *, 0xD70) = vec_set((random_unit() - 0.5f) * 0.08726645f, (random_unit() - 0.5f) * 0.1745329f, (random_unit() - 0.5f) * 0.08726645f, 0.0f);
    D_005DFBF0 = (s128) M2C_FIELD(arg0, s128 *, 0x6A0);
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x107C));
    M2C_FIELD(arg0, s32 *, 0x107C) = -1;
    func_001B7AF0(M2C_FIELD(arg0, s32 *, 0x1080));
    M2C_FIELD(arg0, s32 *, 0x1080) = -1;
    func_002BBC90(arg0);
    return 0;
}
