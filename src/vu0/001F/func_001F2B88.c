#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

void func_00201BD8(s32, s32, s32, s32, f32 *);
s32 func_001E7218(s32);
s128 func_00202818(s32, s128, s128, s32 *, s128 *);
s128 func_001F2A90(s32, s32, s128, f32);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_001E7200(s32) __attribute__((pure));
s32 func_001E7328(s32) __attribute__((pure));
s32 func_002C3208(void);

s128 func_001F2B88(s32 arg0) {
    s32 a = func_001E7200(arg0);
    s32 b = func_001E7328(arg0);
    s32 c = func_001E7218(arg0);
    s128 at = func_00207D60(b);
    s128 cam = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    s128 to, hit;
    f32 y;
    s32 n;
    s128 out;

    func_00201BD8(c, 0, 0, 0, &y);
    to = vec_with_length(vec_drop_y(vec_sub(at, cam)), M2C_FIELD(a, f32 *, 0x134));
    y = float_clamp(low_float(prot3w(cam)) + M2C_FIELD(a, f32 *, 0x134), low_float(prot3w(at)), y);
    if (vec_x(vec_distance(at, hit = func_00202818(c, at, vec_add(at, to), &n, &out))) > M2C_FIELD(a, f32 *, 0x134) * 0.5f) {
        return vec_with_y(hit, y);
    }
    return func_001F2A90(arg0, c, at, y);
}
