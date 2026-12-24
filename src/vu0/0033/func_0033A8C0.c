#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s128 func_001DA888(s32);
s32 func_001DA978(s32);

void func_0033A8C0(s32 arg0, s32 arg1, s32 arg2, s128 arg3) {
    s32 kind, up, what;
    s128 way;

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x4000000) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x100)) {
            if ((M2C_FIELD(arg1, s32 *, 0x2C4) & 1) || M2C_FIELD(arg1, f32 *, 0xC4) < 0.0f) {
                return;
            }
        } else {
            if ((M2C_FIELD(arg1, s32 *, 0x2C4) & 1) || (M2C_FIELD(arg1, f32 *, 0xC4) < 0.0f && !(M2C_FIELD(arg1, s32 *, 0x2C4) & 8))) {
                return;
            }
        }
        if (M2C_FIELD(arg1, s32 *, 0x2A8) != 0 || M2C_FIELD(arg1, s32 *, 0x2B0) != 0) {
            return;
        }
    }
    if ((M2C_FIELD(arg1, s32 *, 0x2C0) & 0x100) && !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x4000000) && !(M2C_FIELD(arg1, s32 *, 0x2C4) & 8)) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x800000) {
        kind = 0;
        up = 0;
    } else if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x1000000) {
        kind = 5;
        up = 0;
    } else if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x2000000) {
        kind = 0x1000A;
        up = 0;
    } else if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x8000000) {
        kind = 0x20005;
        up = 1;
    } else {
        return;
    }
    what = 0x15;
    way = vec_normalize(vec_sub(M2C_FIELD(arg2, s128 *, 0x10), arg3));
    if (up) {
        way = vec_with_y(way, 0.9f);
        way = vec_scale(vec_normalize(way), 2.9999998f);
    }
    send_message_8(arg2, 0, func_001DA978(arg0), what, kind, func_001DA888(arg0), way);
}
