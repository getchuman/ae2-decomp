#include "vu0.h"

/* The structures of the curves follow func_0018D370 and func_001C4A90. The names are guesses. */
typedef struct {
    f32 time;
    s128 value;
    VecUnion slope;
} VectorKey;

typedef struct {
    s32 smooth;
    s32 count;
    s32 closed;
    VectorKey *keys;
} VectorCurve;

/* Works out the slope of each key from its neighbours. The first key of a closed curve takes the last two keys as the
   ones before it. func_0018CE20 does the same for curves of plain numbers. */
void func_0018D120(VectorCurve *curve) {
    s32 i;
    f32 left, right;
    s128 part;

    if (curve->count < 2) {
        return;
    }
    if (curve->count == 2) {
        curve->keys[0].slope.v = 0;
        curve->keys[1].slope.v = 0;
        return;
    }
    i = 0;
    while (i < curve->count) {
        VectorKey *key = &curve->keys[i];

        /* matching device: both sides count up for themselves; with one i++ at the end the next count is loaded first. */
        if (i == 0) {
            if (curve->closed != 0) {
                VectorKey *last = &curve->keys[curve->count - 1];
                VectorKey *before = &curve->keys[curve->count - 2];

                right = key[1].time - key->time;
                left = last->time - before->time;
                part = vec_scale(vec_sub(key[1].value, key->value), left);
                key->slope.v = vec_scale(vec_add(part, vec_scale(vec_sub(last->value, before->value), right)),
                                         1.0f / (left + right));
            } else {
                key->slope.v = vec_sub(key[1].value, key->value);
            }
            i++;
        } else {
            if (i == curve->count - 1) {
                key->slope.v = vec_sub(key->value, key[-1].value);
            } else {
                left = key->time - key[-1].time;
                right = key[1].time - key->time;
                part = vec_scale(vec_sub(key[1].value, key->value), left);
                key->slope.v = vec_scale(vec_add(part, vec_scale(vec_sub(key->value, key[-1].value), right)),
                                         1.0f / (left + right));
            }
            i++;
        }
    }
}
