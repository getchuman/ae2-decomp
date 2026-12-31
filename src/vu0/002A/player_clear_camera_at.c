#include "common.h"
#include "mmi.h"
#include "vu0.h"

typedef struct {
    u8 pad0[0x10C4];
    s32 unk10C4;
} Object;

extern VecUnion D_005DFA00, D_005DFA10, D_005DFA20, D_005DFA30, D_005DFA50;
extern f32 D_00536668;

void player_clear_camera_at(Object *self, f32 time) {
    D_005DFA50.v = D_005DFA20.v;
    D_005DFA30.v = vec_add_xyz(D_005DFA10.v, vec_scale(D_005DFA00.v, time * D_00536668));
    D_005DFA50.f[1] += 15.0f;
    D_005DFA30.f[1] += (31.999999f - (time * 20.0f)) + (0.05f * self->unk10C4);
}
