#include "common.h"
#include "m2c_macros.h"

s32 func_00142BB0(s32, s128, s32, s32, s32);
s128 func_0017C378(s128, s128);
s128 func_001383B8(s32);
s128 func_00142B30(s32);
s128 func_00142B48(s32, s32);
void func_00139938(s32, s128, s128, s32, f32);
s32 func_00139998(s32);
f32 func_00138500(s32, s128);

s32 func_00142EB8(s32 arg0) {
    s32 o = M2C_FIELD(arg0, s32 *, 0);
    s128 to, from;
    s32 r = 1;
    if (M2C_FIELD(arg0, s32 *, 0x3C4) == 0) return 0;
    switch (M2C_FIELD(arg0, s32 *, 0x3C8)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x3F0) = func_00142BB0(arg0, M2C_FIELD(arg0, s128 *, 0x3E0), arg0 + 0x3D0, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x3F0) == -1) {
            to = M2C_FIELD(arg0, s128 *, 0x3E0);
            from = func_0017C378(func_001383B8(o), to);
        } else {
            to = func_00142B30(M2C_FIELD(arg0, s32 *, 0x3F0));
            from = func_00142B48(M2C_FIELD(arg0, s32 *, 0x3F0), M2C_FIELD(arg0, s32 *, 0x3D0));
        }
        func_00139938(o, to, from, 1, M2C_FIELD(arg0, f32 *, 0x3F4));
        M2C_FIELD(arg0, s32 *, 0x3C8)++;
        func_00142EB8(arg0);
        break;
    case 1:
        if (func_00139998(o) == 0) {
            if (func_00138500(o, M2C_FIELD(arg0, s128 *, 0x3E0)) < 10.0f) {
                M2C_FIELD(arg0, s32 *, 0x3C8)++;
            } else {
                M2C_FIELD(arg0, s32 *, 0x3C8) = 0;
                func_00142EB8(arg0);
            }
        }
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x3C4) = 0;
        r = 0;
        break;
    }
    return r;
}
