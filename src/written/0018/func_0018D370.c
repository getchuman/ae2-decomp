#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    f32 time;
    s8 unk4[0xC];
    s128 value;
    s128 slope;
} VectorKey;

typedef struct {
    s32 smooth;
    s32 count;
    s32 unk8;
    VectorKey *keys;
} VectorCurve;

extern s128 D_004F83F0[4];

s128 func_0018D370(VectorCurve *curve, f32 time) {
    s32 count = curve->count;
    VectorKey *key;
    s32 i;

    if (count == 0) {
        return 0;
    }
    if (count == 1) {
        return curve->keys[0].value;
    }
    if (count == 2) {
        /* Matching device: keep the two key loads in source order. */
        volatile VectorKey *first = curve->keys;
        s128 start = first[0].value;
        s128 delta = vec_sub(first[1].value, start);
        return vec_add(curve->keys[0].value, vec_scale(delta, time));
    }
    key = curve->keys;
    for (i = 0; key[1].time < time && i < count - 1; i++, key++) {
    }
    time = (time - key[0].time) / (key[1].time - key[0].time);
    if (curve->smooth == 0) {
        return vec_add(key[0].value, vec_scale(vec_sub(key[1].value, key[0].value), time));
    } else {
        s128 slope = key[0].slope;
        s128 next = i == count - 1 ? slope : key[1].slope;
        s128 powers = vec_set(time * (time * time), time * time, time, 1.0f);
        s128 rows[4];

        s128 weights = mat_apply((void *)D_004F83F0, powers);
        rows[0] = key[0].value;
        rows[1] = key[1].value;
        rows[2] = slope;
        rows[3] = next;
        return mat_apply(rows, weights);
    }
}
