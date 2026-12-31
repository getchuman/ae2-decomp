#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
TYPE_BY_VERSION(s32, void) func_002243B0(s128, s128, s32, s32);
void func_00323C98(f32, f32, s128, s32);
s128 func_00335FB0(s32);

extern void *D_00535A80;

void func_00323B60(s32 arg0) {
    s128 pos;
    s128 temp_v0_2;
    s32 temp_v0;

    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) == 0xB) {
        return;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp_v0 == 0) {
        return;
    }
    if (temp_v0 < 0) {
        pos = M2C_FIELD(arg0, s128 *, 0xE0);
        mat_translation((void *)0x70003210, &pos);
        temp_v0_2 = func_00335FB0(0x70003210);
        func_002243B0(vec_set(low_float(temp_v0_2), low_float(prot3w(temp_v0_2)), 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), 6, 0xD);
        if ((s32) D_003B20A0.frame & 2) {
            func_00323C98(M2C_FIELD(arg0, f32 *, 0xF4), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, s128 *, 0xE0), 0x80808080);
        }
    } else {
        func_00323C98(M2C_FIELD(arg0, f32 *, 0xF4), M2C_FIELD(arg0, f32 *, 0x100), M2C_FIELD(arg0, s128 *, 0xE0), 0x80808080);
    }
    if (++M2C_FIELD(arg0, s32 *, 0x104) >= FRAMES(0x5B)) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
}
