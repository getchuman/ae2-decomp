#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00342F38(s128);
u32 func_00342F70(s32);
s32 func_003480D0(s128);
void func_00348950(s32);
void func_00349308(void *);
extern u32 D_003B20E4[];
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
        func_00348950((s32)D_005D6270);
        mat_set_scale(identity, 1.0f);
        mat_mul((void *)((u32)D_005D6270 - 0x80), self + 0x50, identity);
        m = D_005D61F0;
        m->row[3].v = M2C_FIELD(self, s128 *, 0x30);
        m->row[3].f[3] = 1.0f;
        m->model = func_003480D0(D_0051D010[0]);
        if (M2C_FIELD(self, s32 *, 0x90) == 0) {
            m->animation = func_00342F38(D_0051D020[0]);
        } else {
            m->animation = func_00342F38(D_0051D030[0]);
        }
        D_005D61F0->frame = (D_003B20E4[0] * 2) % func_00342F70(D_005D61F0->animation);
        D_005D61F0->flags = 7;
        func_00349308(D_005D61F0);
    }
}
