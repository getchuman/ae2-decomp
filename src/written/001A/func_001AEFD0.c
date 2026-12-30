#include "float_minmax.h"

extern void *func_00392EC4(void *, s32, u32);
extern s32 func_001BB1B8(s32);
extern void func_001AEC00(s32, s32 *);
extern s8 func_001AED38(s32, s32 *);
extern f32 func_001AEE00(s32 *);
extern s32 D_003E0678[];

f32 func_001AEFD0(void) {
    s32 counts[11];
    s32 total;
    s32 i, kind;
    s32 first = 0, second = 0;
    f32 score, fraction;

    func_00392EC4(counts, 0, sizeof(counts));
    for (i = 0; i < 47; i++) {
        kind = func_001BB1B8(i);
        if (kind == 1) {
            first++;
            func_001AEC00(i, counts);
        } else if (kind == 2) {
            second++;
            func_001AED38(i, counts);
        }
    }
    fraction = func_001AEE00(&total);
    score = counts[0] * 0.3f / first;
    score += counts[1] * 0.1f / first;
    score += counts[3] * 0.3f / counts[2];
    score += counts[4] * 0.08f / second;
    score += counts[5] * 0.02f / first;
    score += counts[6] * 0.02f / first;
    score += counts[7] * 0.04f / first;
    score += counts[8] * 0.004f / second;
    score += counts[9] * 0.008f / second;
    score += counts[10] * 0.008f / second;
    score += fraction * 0.1f;
    if (D_003E0678[0] >= 29) {
        score += 0.02f;
    }
    return float_min(1.0f, score + 0.05f / total);
}
