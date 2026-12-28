#include "float_minmax.h"

extern void *func_00392EC4(void *, s32, u32);
extern s32 func_001BB1B8(s32);
extern void func_001AEC00(s32, s32 *);
extern s8 func_001AED38(s32, s32 *);
extern f32 func_001AEE00(s32 *);
extern s32 D_003E0678[];
extern f32 D_0052DBDC;
extern f32 D_0052DBD8;
extern f32 D_0052DBD4;
extern f32 D_0052DBD0;
extern f32 D_0052DBCC;
extern f32 D_0052DBC8;
extern f32 D_0052DBC4;
extern f32 D_0052DBC0;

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
    score = counts[0] * D_0052DBC0 / first;
    score += counts[1] * D_0052DBC4 / first;
    score += counts[3] * D_0052DBC0 / counts[2];
    score += counts[4] * D_0052DBC8 / second;
    score += counts[5] * D_0052DBCC / first;
    score += counts[6] * D_0052DBCC / first;
    score += counts[7] * D_0052DBD0 / first;
    score += counts[8] * D_0052DBD4 / second;
    score += counts[9] * D_0052DBD8 / second;
    score += counts[10] * D_0052DBD8 / second;
    score += fraction * D_0052DBC4;
    if (D_003E0678[0] >= 29) {
        score += D_0052DBCC;
    }
    return float_min(1.0f, score + D_0052DBDC / total);
}
