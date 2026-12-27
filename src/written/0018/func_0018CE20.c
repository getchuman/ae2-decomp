#include "common.h"

typedef struct { f32 x, y, tangent; } Point;
typedef struct {
    s32 pad;
    s32 count;
    s32 wrap;
    s32 reserved[2];
    Point *points;
} Curve;

void func_0018CE20(Curve *curve) {
    s32 i;
    Point *p;
    f32 left, right, tangent;

    if (curve->count < 2) {
        return;
    }
    if (curve->count == 2) {
        curve->points[0].tangent = 0.0f;
        curve->points[1].tangent = 0.0f;
        return;
    }
    for (i = 0; i < curve->count; i++) {
        p = &curve->points[i];
        if (i == 0) {
            if (curve->wrap) {
                left = curve->points[curve->count - 1].x - curve->points[curve->count - 2].x;
                right = p[1].x - p->x;
                tangent = ((p[1].y - p->y) * left + (curve->points[curve->count - 1].y - curve->points[curve->count - 2].y) * right) / (left + right);
            } else {
                tangent = p[1].y - p->y;
            }
        } else if (i == curve->count - 1) {
            tangent = p->y - p[-1].y;
        } else {
            left = p->x - p[-1].x;
            right = p[1].x - p->x;
            tangent = ((p[1].y - p->y) * left + (p->y - p[-1].y) * right) / (left + right);
        }
        p->tangent = tangent;
    }
}
