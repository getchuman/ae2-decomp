#include "float_minmax.h"
#include "globals/D_0054DB90.h"
#include "globals/D_00552790.h"
#include "game.h"

typedef struct {
    s32 id, count;
    f32 small[2], large[2];
} Motors;

extern Motors D_00552850;

s32 func_002711F0(void);
void pad_stop_vibration(s32);
f32 func_0018CF68(void *, f32);
void pad_set_vibration(s32, s32, s32);

void vibration_update(void) {
    s32 count[2];
    f32 small[2];
    f32 large[2];
    s32 i, p;

    if (D_003B20A0.unk60 || func_002711F0()) {
        pad_stop_vibration(0);
        return;
    }

    for (i = 0; i < 2; i++) {
        count[i] = 0;
        small[i] = 0;
        large[i] = 0;
    }
    D_00552850.count = 0;
    for (p = 0; p < 2; p++) {
        for (i = 0; i < 16; i++) {
            T00552790 *v = &D_00552790[i];
            T0054DB90 *pat = &D_0054DB90[v->item];
            f32 t, value;
            if ((u8)v->used < 2 || v->kind != p || v->used != 2) {
                continue;
            }
            t = v->time / pat->length;
            value = func_0018CF68(pat->small, t) * v->strength;
            if (small[p] == 0.0f) {
                small[p] = value;
            } else {
                small[p] += value * 0.5f;
            }
            small[p] = float_clamp(small[p], 0.0f, 1.0f);
            value = func_0018CF68(pat->large, t) * v->strength;
            if (large[p] == 0.0f) {
                large[p] = value;
            } else if (value != 0.0f) {
                large[p] = (large[p] + value) * 0.5f;
            }
            large[p] = float_clamp(large[p], 0.0f, 255.0f);
            v->time += 1.0f;
            if (v->time > pat->length) {
                if (pat->loop) {
                    v->time = 0;
                } else {
                    v->used = 0;
                }
            }
            count[p]++;
            D_00552850.count++;
        }
    }
    for (p = 0; p < 2; p++) {
        if (count[p] > 0 || (D_00552850.small[p] != 0.0f && small[p] == 0.0f)) {
            pad_set_vibration(p, 0, (s32)float_clamp(small[p] + 0.5f, 0.0f, 1.0f));
        }
        if (count[p] > 0 || (D_00552850.large[p] != 0.0f && large[p] == 0.0f)) {
            pad_set_vibration(p, 1, (s32)large[p]);
        }
        D_00552850.small[p] = small[p];
        D_00552850.large[p] = large[p];
    }
}
