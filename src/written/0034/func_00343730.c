#include "common.h"

/* What the function shows of the structures; the curve is that of func_0018CE20. The names are guesses. */
typedef struct {
    f32 x, y, tangent;
} Point;

typedef struct {
    s32 unk0;
    s32 count;
    s32 wrap;
    f32 unkC;
    f32 unk10;
    Point *points;
    u8 pad18[0xC];
    f32 unk24;
    u8 pad28[8];
    Point data[1];
} Curve;

typedef struct {
    f32 x, y;
} SourcePoint;

/* A curve as the file has it, with whole numbers and without the tangents. */
typedef struct {
    u8 pad0[8];
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 count;
    s32 wrap;
    Curve *curve;
    SourcePoint points[1];
} Source;

typedef struct {
    u8 pad0[0x14];
    Source *source;
} Owner;

void func_0018CE20(Curve *);
s32 func_001A3868(s32, s32, s32);
extern char D_00526600[];
extern s32 D_0053479C;

/* Makes the curve of a source: the points are copied, then func_0018CE20 works out the tangents. */
void func_00343730(Owner *owner) {
    Source *source = owner->source;
    Curve *curve = (Curve *) func_001A3868(source->count * sizeof(Point) + 0x30, (s32) D_00526600, D_0053479C);
    SourcePoint *from = source->points;
    Point *to = curve->data;
    s32 i;

    source->curve = curve;
    curve->unk0 = source->unk10;
    curve->unkC = 0.0f;
    curve->count = source->count;
    curve->points = to;
    curve->wrap = source->wrap;
    curve->unk24 = source->unkC;
    curve->unk10 = source->unk8;
    for (i = 0; i < curve->count; i++) {
        to[i].x = from[i].x;
        to[i].y = from[i].y;
    }
    func_0018CE20(curve);
}
