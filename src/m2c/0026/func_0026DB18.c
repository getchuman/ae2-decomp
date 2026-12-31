#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

void func_0026DB18(s32 arg0, s32 arg1) {
    s32 back;

    if (D_003B20A0.pause & 0x8001) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1A4) == 0.0f) {
        return;
    }
    back = M2C_FIELD(arg0, f32 *, 0x1A4) < 0.0f;
    if (D_003B20A0.pause != 0 && !(D_003B20A0.pause & arg1)) {
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x198) += PER_FRAME(M2C_FIELD(arg0, f32 *, 0x1A4) * M2C_FIELD(arg0, f32 *, 0x1A8));
    if (!back) {
        if (M2C_FIELD(arg0, f32 *, 0x1A0) <= M2C_FIELD(arg0, f32 *, 0x198)) {
            M2C_FIELD(arg0, s8 *, 0x191) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x18C) == 0 || M2C_FIELD(arg0, s32 *, 0x188) < M2C_FIELD(arg0, s32 *, 0x18C) - 1) {
                M2C_FIELD(arg0, s32 *, 0x188)++;
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_FIELD(arg0, f32 *, 0x198) - M2C_FIELD(arg0, f32 *, 0x1A0) + M2C_FIELD(arg0, f32 *, 0x19C);
            } else {
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_FIELD(arg0, f32 *, 0x1A0);
                M2C_FIELD(arg0, s8 *, 0x190) = 1;
            }
        }
    } else {
        if (M2C_FIELD(arg0, f32 *, 0x198) <= M2C_FIELD(arg0, f32 *, 0x19C)) {
            M2C_FIELD(arg0, s8 *, 0x191) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x18C) == 0 || M2C_FIELD(arg0, s32 *, 0x188) < M2C_FIELD(arg0, s32 *, 0x18C) - 1) {
                M2C_FIELD(arg0, s32 *, 0x188)++;
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_FIELD(arg0, f32 *, 0x198) + M2C_FIELD(arg0, f32 *, 0x1A0) - M2C_FIELD(arg0, f32 *, 0x19C);
            } else {
                M2C_FIELD(arg0, f32 *, 0x198) = M2C_FIELD(arg0, f32 *, 0x19C);
                M2C_FIELD(arg0, s8 *, 0x190) = 1;
            }
        }
    }
}
