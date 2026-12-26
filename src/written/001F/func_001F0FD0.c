#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"
#include "name_or.h"

s32 func_001E7200(s32) __attribute__((pure));
void func_001E7228(s32);
s32 func_001E7298(s32);
s32 func_001E7328(s32) __attribute__((pure));
s32 func_001E74A8(s32) __attribute__((pure));
s32 func_001E74B0(s32) __attribute__((pure));
s32 func_001E74B8(s32) __attribute__((pure));
void func_001E74D0(s32, s32);
void func_001E7548(s32);
s32 func_001E7610(s32, s32);
s32 func_001F0ED0(s32);
s32 func_001F3178(s32);
s128 func_00207D60(s32) __attribute__((pure));
void func_00207D68(s32, s128);
s32 func_00208480(s32, s128);
s32 func_002C3208(void);

void func_001F0FD0(s32 arg0) {
    s32 data = func_001E7200(arg0);
    s32 body = func_001E7328(arg0);

    if (func_001E74B0(arg0) == 0) {
        s128 fallback = M2C_FIELD(data, s128 *, 0xE0);
        s128 name = M2C_FIELD(data, s128 *, 0x90);
        func_00208480(body, name_or(name, fallback));
        if (func_001E74B8(arg0) & 4) {
            s128 pos = func_00207D60(body);
            func_00207D68(body, ground_from(pos, 35.0f));
        }
        func_001E7228(arg0);
        func_001E74D0(arg0, 0x100);
        func_001E7548(arg0);
    } else {
        s128 player = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        if (vec_x(vec_distance(player, func_00207D60(body))) < M2C_FIELD(data, f32 *, 0xC0)) {
            func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 0x10));
        } else if (func_001E7298(arg0) != 0) {
            if (func_001F0ED0(arg0) != 0) {
                func_001E7610(arg0, (s32) func_001F3178);
            } else {
                func_001E7610(arg0, M2C_FIELD(func_001E74A8(arg0), s32 *, 0x10));
            }
        }
    }
}
