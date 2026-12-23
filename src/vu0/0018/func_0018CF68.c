#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    f32 time;
    f32 value;
    f32 slope;
} CurveKey;

typedef struct {
    s32 smooth;
    s32 count;
    s32 unk8;
    f32 low;
    f32 high;
    CurveKey *keys;
} Curve;

extern s128 D_004F83B0[];

f32 func_0018CF68(Curve *curve, f32 time) {
    s32 count = curve->count;
    CurveKey *key;
    f32 result;
    f32 part;
    s32 i;

    if (count == 0) {
        return 0.0f;
    }
    if (count == 1) {
        return curve->keys[0].value;
    }
    if (count == 2) {
        return curve->keys[0].value + (curve->keys[1].value - curve->keys[0].value) * time;
    }
    key = curve->keys;
    for (i = 0; key[1].time < time && i < count - 1; i++, key++) {
    }
    part = (time - key[0].time) / (key[1].time - key[0].time);
    if (curve->smooth == 0) {
        result = key[0].value + (key[1].value - key[0].value) * part;
    } else {
        f32 slope = key[0].slope;
        f32 next = i == count - 1 ? slope : key[1].slope;
        s128 powers = vec_set(part * (part * part), part * part, part, 1.0f);

        result = vec_x(vec_dot(mat_apply((void *)D_004F83B0, powers), vec_set(key[0].value, key[1].value, slope, next)));
    }
    return float_clamp(result, curve->low, curve->high);
}
