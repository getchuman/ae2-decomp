#include "common.h"
#include "m2c_macros.h"
f32 func_001A2D50(f32);
s32 func_002DF4F8(s32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
f32 func_00336210(f32);

static inline f32 heading(f32 x, f32 z) {
    f32 angle;
    if (x == 0.0f) {
        angle = -1.5707963f;
        if (!(z < 0.0f))
            angle = 1.5707963f;
    } else {
        angle = func_001A2D50(z / x);
        if (x < 0.0f) {
            if (z < 0.0f)
                angle += -3.1415926f;
            else
                angle += 3.1415926f;
        }
    }
    return func_00336210(angle - 1.5707963f);
}

void func_00317678(s32 arg0) {
    int active = func_002DF4F8(arg0);
    int flags = M2C_FIELD(arg0, s32 *, 0xB4);
    if (active) {
        if (!(flags & 0x1000) && (flags & 0x200400))
            return;
        M2C_FIELD(arg0, f32 *, 0x90) = M2C_FIELD(arg0, f32 *, 0x94);
        M2C_FIELD(arg0, f32 *, 0x8C) = func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0xC4));
        M2C_FIELD(arg0, s32 *, 0x1F8) |= 0x100000;
        return;
    }
    flags &= 0x200400;
    if (flags)
        return;
    if (func_0031B928(0, M2C_FIELD(arg0, s32 *, 0xC4)) < 30.0f &&
        !(M2C_FIELD(arg0, s32 *, 0xB4) & 0x14024031) &&
        M2C_FIELD(arg0, u32 *, 4) - 6 >= 4U &&
        !(M2C_FIELD(arg0, s32 *, 0x10) & 1)) {
        M2C_FIELD(arg0, f32 *, 0x8C) = func_0031B9D8(0, M2C_FIELD(arg0, s32 *, 0xC4));
        M2C_FIELD(arg0, s32 *, 0x1F8) |= 0x100000;
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x1E0) != 0.0f &&
        M2C_FIELD(arg0, f32 *, 0x190) != 0.0f && M2C_FIELD(arg0, f32 *, 0x198) != 0.0f) {
        M2C_FIELD(arg0, f32 *, 0x8C) = heading(M2C_FIELD(arg0, f32 *, 0x190), M2C_FIELD(arg0, f32 *, 0x198));
        M2C_FIELD(arg0, s32 *, 0x1F8) &= ~0x100000;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x10000) {
        M2C_FIELD(arg0, f32 *, 0x8C) = heading(M2C_FIELD(arg0, f32 *, 0x180), M2C_FIELD(arg0, f32 *, 0x188));
        M2C_FIELD(arg0, s32 *, 0x1F8) &= ~0x100000;
    }
}
