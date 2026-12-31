#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 motion_pose(s32);
s32 model_is_outside(s32, s32);
s32 model_queue_add(s32);
s128 func_00359BD0(s32);

void func_002C8018(s32 self) {
    s128 value;
    s32 y;
    void *model;
    void *m;
    void *data;

    model = M2C_MEMBER(self, void **, 0x54);
    if (M2C_MEMBER(model, s32 *, 0x210) == 0) {
        goto done;
    }
    m = model;
    mat_set_scale((void *)0x70003250, 1.25f);
    mat_copy((void *)0x70003210, (void *)(self + 0x2A0));
    mat_mul((void *)0x70003210, (void *)0x70003210, (void *)0x70003250);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = (s128) M2C_MEMBER(self, s128 *, 0x230);
    mat_copy(m, (void *)0x70003210);
    M2C_MEMBER(m, s32 *, 0x4C) = 7;
    motion_pose((s32) m);
    M2C_MEMBER(m, s32 *, 0x4C) = 0;
    data = (void *)(self + 0x470);
    if (M2C_MEMBER(data, u16 *, 0) != 3) {
        goto draw;
    }
    value = func_00359BD0((s32) data);
    y = low_word(prot3w(value));
    M2C_MEMBER(model, s32 *, 0x70) = low_word(value);
    M2C_MEMBER(model, s32 *, 0x74) = y;
    M2C_MEMBER(model, s32 *, 0x78) = 0x38;
    M2C_MEMBER(model, s32 *, 0x4C) = (s32) (M2C_MEMBER(model, s32 *, 0x4C) | 0x4000);
draw:
    if (model_is_outside(M2C_MEMBER(model, s32 *, 0x44), (s32) model) != 0) {
        goto done;
    }
    model_queue_add((s32) model);
done:
    return;
}
