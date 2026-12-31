#include "common.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(8))) Point;

typedef struct {
    Point now, before;
} Joint;

/* A chain of points. */
typedef struct {
    Point points[64];
    Point before[64];
    Point speed[64];
    s32 unkC00;
    s32 unkC04;
    f32 length;
    s32 count;
} Rope;

/* A cloth of ten rows with eight points. */
typedef struct {
    Point points[10][8];
    Point before[10][8];
    Point speed[10][8];
    Point normals[10][8];
    s32 time;
    s32 unk1404;
    f32 length;
    s32 pad140C;
} Cloth;

typedef struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad32[0x15E];
    Joint joints[9];
    s64 fresh;
    u8 pad2B8[0x48];
    Rope rope;
    u8 padF10[0x70];
    Cloth cloths[2];
} __attribute__((aligned(64))) Runner;

void func_00231B50(Cloth *, s32, s32, Point *);
void func_00231B78(Cloth *, Point *);
void func_00231CB8(Cloth *);
void func_00232038(Cloth *);
void func_00232508(Rope *, Point *);

/* Hangs a rope and two cloths on the joints of a character and moves them. */
void func_002303B0(Runner *self) {
    Point *corners[8];
    Point at;
#ifdef VERSION_SCPS_15025
    Rope *rope;
#endif
    Cloth *left, *right;
    s32 side, half, j;
    s32 count;

    if (self->unk30 == 1) {
        return;
    }
    if (self->fresh == 1) {
#ifdef VERSION_SCPS_15025
        rope = &self->rope;
#endif
        left = &self->cloths[0];
        func_00232508(BY_VERSION(&self->rope, rope), &self->joints[2].now);
        right = &self->cloths[1];
        func_00231B78(left, &self->joints[3].now);
        func_00231B78(right, &self->joints[2].now);
        self->fresh = 0;
    } else {
#ifdef VERSION_SCPS_15025
        rope = &self->rope;
#endif
        left = &self->cloths[0];
        right = &self->cloths[1];
    }
    self->rope.points[0] = self->joints[2].now;
    self->rope.points[self->rope.count - 1] = self->joints[3].now;
    count = 4;
    for (side = 0; side < 2; side++) {
        Cloth *cloth;

        if (side == 0) {
            cloth = right;
            corners[0] = &self->joints[2].now;
            corners[1] = &self->joints[5].now;
            corners[2] = &self->joints[6].now;
        } else {
            cloth = left;
            corners[0] = &self->joints[3].now;
            corners[1] = &self->joints[7].now;
            corners[2] = &self->joints[8].now;
        }
        for (half = 0; half < 2; half++) {
            for (j = 0; j < count; j++) {
                f32 part = (f32) j / (f32) count;

                at.x = corners[half]->x * (1.0f - part) + corners[half + 1]->x * part;
                at.y = corners[half]->y * (1.0f - part) + corners[half + 1]->y * part;
                at.z = corners[half]->z * (1.0f - part) + corners[half + 1]->z * part;
                func_00231B50(cloth, half * count + j, 0, &at);
            }
        }
    }
#ifdef VERSION_SCPS_15025
    func_JP_0022B748(rope);
    func_JP_0022B750(rope);
#endif
    func_00232038(left);
    func_00232038(right);
    func_00231CB8(left);
    func_00231CB8(right);
}
