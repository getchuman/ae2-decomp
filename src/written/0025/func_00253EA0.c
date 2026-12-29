#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    s128 unk0, pos;
    u8 pad20[0x90];
} Part;
typedef struct {
    s128 moved, before;
    u8 pad20[0x1B30];
    Part parts[2];
    u8 pad1CB0[0x550];
} Side;
typedef struct {
    u8 pad0[0x36330];
    Side sides[2];
} World;

void func_0024F658(void);
void func_0024FD60(Part *, s32);
void func_0024FF08(Part *, s32);
void func_0024FF50(Part *, s32);
extern s32 D_004CB498[];
extern f32 D_00535688;

static inline s128 side_middle(World *world, s32 index) {
    return vec_scale(vec_add(world->sides[index].parts[0].pos, world->sides[index].parts[1].pos), 0.5f);
}

void func_00253EA0(World *world, s32 index) {
    VecUnion middle, distance;
    s32 i;
    f32 far;

    middle.v = side_middle(world, index);
    func_0024F658();
    for (i = 0; i < 2; i++) {
        func_0024FF50(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FF08(&world->sides[index].parts[i], index);
    }
    for (i = 0; i < 2; i++) {
        func_0024FD60(&world->sides[index].parts[i], index);
    }
    world->sides[index].moved = vec_scale(vec_sub(side_middle(world, index), middle.v), D_00535688);
    distance.v = vec_distance(world->sides[index].moved, world->sides[index].before);
    far = distance.f[0];
    if (D_004CB498[0] == 0 && far > 1.5f) {
        s128 none = vec_unit_w();

        world->sides[index].moved = none;
    }
    world->sides[index].before = world->sides[index].moved;
}
