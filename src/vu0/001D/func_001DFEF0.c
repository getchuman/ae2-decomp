#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct {
    s32 unk0[8];
    s32 state;
} Spot;
typedef struct {
    s128 unk0, pos;
    s32 best, second;
    Spot spots[10];
} Spots;
void func_001DF950(Spot *, f32);
s32 view_contains(s128, f32);

void func_001DFEF0(Spots *self, s128 pos, s32 from) {
    s32 near = view_contains(pos, 0.0f);
    f32 distance;
    s32 i;

    if (from != 0) {
        VecUnion v;

        v.v = vec_distance(pos, M2C_FIELD(from, s128 *, 0x10));
        distance = v.f[0];
    } else {
        distance = 1000.0f;
    }
    self->pos = pos;
    self->best = -1;
    self->second = -1;
    for (i = 0; i < 10; i++) {
        Spot *spot = &self->spots[i];

        func_001DF950(spot, distance);
        if (spot->state == 2) {
            if (near != 0 || i < 3 || i >= 8) {
                self->best = i;
            }
            self->second = i;
            break;
        } else if (spot->state == 1) {
            self->second = i;
        }

    }
}
