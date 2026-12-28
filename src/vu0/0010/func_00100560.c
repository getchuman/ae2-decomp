#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE5F8(s32);
s32 func_001FE630(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s128 func_002023B8(s32, s128, s128, u8 *);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
s32 func_00208480(s32, s128);

s32 func_00100560(s32 arg0) {
    u8 hit[0x10];
    s32 who = func_001FEE50(arg0);
    s32 kind = func_001FE5E8(who);
    s32 to = func_001FEE58(arg0);
    s32 move = func_001FE5C0(who);
    s32 body = func_001FE678(who);
    s32 ground = func_001FE630(who);
    s32 near = ground ? func_002020C8(ground, func_00207D60(func_001FE678(who)), 3.0f) : 0;

    if (near == 0) {
        return 2;
    }
    if (!(func_001FE5F8(who) & 4)) {
        return 2;
    }
    {
        s32 time = func_00208480(body, M2C_FIELD(kind, s128 *, 0x70));

        M2C_FIELD(to, s32 *, 0x20) = time;
        M2C_FIELD(to, s128 *, 0) = func_00207D60(body);
        M2C_FIELD(to, s128 *, 0x10) = vec_add(M2C_FIELD(to, s128 *, 0), vec_scale(func_00207D78(body), M2C_FIELD(move, f32 *, 0x114) * (f32) time * 0.5f));
        M2C_FIELD(to, s128 *, 0x10) = func_002023B8(ground, M2C_FIELD(to, s128 *, 0), M2C_FIELD(to, s128 *, 0x10), hit);
        return 1;
    }
}
