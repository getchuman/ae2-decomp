#include "common.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x10];
    VecUnion joints[416];
    u8 pad1A10[0x8];
    s32 count;
    u8 pad1A1C[0xE4];
} Rope; /* size 0x1B00 */

typedef struct {
    u8 pad0[0x280];
    Rope ropes[32];
} World;

typedef struct {
    s16 rope, joint;
} Place;

extern f32 D_0053565C;

/* The joint of a rope that is next to a point and nearer than 7; -1 if there is none. */
Place func_0024DFE0(World *world, s128 point) {
    f32 least;
    Place best;
    s32 i, j;
    Rope *rope;
    VecUnion *joints;

    best.rope = -1;
    best.joint = -1;
    i = 0;
    joints = world->ropes[0].joints;
    least = D_0053565C;
    rope = world->ropes;
    /* matching device: as a loop statement, the compiler would keep `best` in registers all the time */
again:
    if (rope->count >= 5) {
        for (j = 3; j < rope->count; j++) {
            VecUnion way;

            way.v = vec_distance(joints[j].v, point);
            if (way.f[0] < least) {
                least = way.f[0];
                best.rope = i;
                best.joint = j;
            }
        }
    }
    i++;
    joints += sizeof(Rope) / sizeof(VecUnion);
    rope++;
    if (i < 32) {
        goto again;
    }
    return best;
}
