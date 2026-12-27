#include "common.h"
#include "mmi.h"

int func_0032CC68(int);
int func_0032CCB8(int);

typedef struct __attribute__((aligned(16))) {
    float x, y, z;
} Point;

s128 func_0032CD48(int index) {
    int x = func_0032CC68(index);
    int y = func_0032CCB8(index);
    /* Retail loads the entire aligned point. Only XYZ are meaningful, the fourth word is padding. */
    union { Point p; s128 packed; } result;
    result.p.x = 225.0f - x * 49.999997f;
    result.p.y = 0.0f;
    result.p.z = 125.0f - y * 49.999997f;
    return result.packed;
}
