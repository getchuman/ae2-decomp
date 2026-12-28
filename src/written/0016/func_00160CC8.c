#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
extern float fabsf(float);
s128 func_001383B8(s32);
void func_00160B98(s32, s32, s32);
s128 func_0017C3B0(s128, s128);
f32 func_0017C5F8(s128, s128);
s128 func_0017C778(void);
s128 func_001C9B90(s128, s128, s128);

s128 func_00160CC8(s32 object, f32 limit) {
    VecUnion distance;
    s128 a;
    s128 b;
    f32 length;
    f32 best;
    f32 threshold;
    s128 point;
    s128 result;
    s128 direction;
    s32 i;
    s32 owner;
    s32 selected;

    i = 0;
    result = (s128) 0;
    selected = -1;
    best = 0.0f;
    owner = M2C_FIELD(object, s32 *, 0);
    threshold = 45.0f;
    point = func_001383B8(owner);
    direction = func_0017C3B0(point, func_0017C778());
    do {
        func_00160B98(i, (s32) &a, (s32) &b);
        point = func_001C9B90(a, b, func_0017C778());
        distance.v = vec_distance(point, func_0017C778());
        length = distance.f[0];
        if (!(fabsf(func_0017C5F8(direction, func_0017C3B0(func_001383B8(owner), point))) < threshold) && (best < length) && (length < limit)) {
            best = length;
            selected = i;
            result = func_001C9B90(a, b, func_0017C778());
        }
        i += 1;
    } while (i < 4);
    M2C_FIELD(object, s32 *, 0x840) = selected;
    return result;
}
