#include "float_minmax.h"

typedef struct {
    s8 state, pattern, port, pad;
    f32 time, strength;
} Vibration;

typedef struct {
    u8 pad[0x14];
    f32 length;
    u8 small[8];
    s32 loop;
    u8 pad24[0x20];
    u8 large[0xEC];
} Pattern;

typedef struct {
    s32 id, count;
    f32 small[2], large[2];
} Motors;

extern s32 D_003B2100[];
extern Vibration D_00552790[];
extern Pattern D_0054DB90[];
extern Motors D_00552850;

s32 func_002711F0(void);
void func_001AE568(s32);
f32 func_0018CF68(void *, f32);
void func_001AE520(s32, s32, s32);

void func_001C7E78(void) {
    s32 count[2];
    f32 small[2];
    f32 large[2];
    s32 i, p;

    if (D_003B2100[0] || func_002711F0()) {
        func_001AE568(0);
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
            Vibration *v = &D_00552790[i];
            Pattern *pat = &D_0054DB90[v->pattern];
            f32 t, value;
            if ((u8)v->state < 2 || v->port != p || v->state != 2) {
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
                    v->state = 0;
                }
            }
            count[p]++;
            D_00552850.count++;
        }
    }
    for (p = 0; p < 2; p++) {
        if (count[p] > 0 || (D_00552850.small[p] != 0.0f && small[p] == 0.0f)) {
            func_001AE520(p, 0, (s32)float_clamp(small[p] + 0.5f, 0.0f, 1.0f));
        }
        if (count[p] > 0 || (D_00552850.large[p] != 0.0f && large[p] == 0.0f)) {
            func_001AE520(p, 1, (s32)large[p]);
        }
        D_00552850.small[p] = small[p];
        D_00552850.large[p] = large[p];
    }
}
