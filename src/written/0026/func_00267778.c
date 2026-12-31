#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"

s32 motion_find(s128);
u32 motion_length(s32);
s32 model_find(s128);
void model_params_init(s32);
void model_draw(void *);
extern s128 D_0051D010[], D_0051D020[], D_0051D030[];
extern s128 D_005D6270[];

typedef struct {
    VecUnion row[4];
    s32 animation;
    s32 model;
    f32 frame;
    s32 flags;
} Model;

extern Model D_005D61F0[];

void func_00267778(void *self) {
    s128 identity[4];
    Model *m;

    if (M2C_FIELD(self, u16 *, 0x9C) != 0) {
        model_params_init((s32)D_005D6270);
        mat_set_scale(identity, 1.0f);
        mat_mul((void *)((u32)D_005D6270 - 0x80), self + 0x50, identity);
        m = D_005D61F0;
        m->row[3].v = M2C_FIELD(self, s128 *, 0x30);
        m->row[3].f[3] = 1.0f;
        m->model = model_find(D_0051D010[0]);
        if (M2C_FIELD(self, s32 *, 0x90) == 0) {
            m->animation = motion_find(D_0051D020[0]);
        } else {
            m->animation = motion_find(D_0051D030[0]);
        }
        D_005D61F0->frame = (D_003B20A0.frame * 2) % motion_length(D_005D61F0->animation);
        D_005D61F0->flags = 7;
        model_draw(D_005D61F0);
    }
}
