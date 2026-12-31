#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

void mat_turn_y(Matrix *, f32);
s128 item_1up_motion_name(void);
s32 motion_pose(s32);
s32 motion_find(s128);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
s32 model_queue_add(s32);

extern M2C_UNK D_0051EC50[];
extern M2C_UNK D_0051EC60[];
extern M2C_UNK D_0051EC70[];
extern M2C_UNK D_005DF8A0[];

void pipocchi_draw_item(s32 self) {
    void *model;
    void *name;
    f32 scale;
    f32 size;
    s32 alternate;

    model = (void *)D_005DF8A0;
    size = M2C_MEMBER(self, f32 *, 0x3CC);
    alternate = M2C_MEMBER(self, s32 *, 0x3C4) >= 5;
    if (size != 0.0f) {
        scale = size * 0.4f;
        mat_set_scale((void *)0x70003210, scale);
        mat_turn_y((Matrix *)0x70003250, M2C_MEMBER(self, f32 *, 0x3D0));
        mat_mul((void *)0x70003210, (Matrix *)0x70003250, (void *)0x70003210);
        M2C_MEMBER((void *)0x70003000, VecUnion *, 0x240).v = (s128) M2C_MEMBER(self, VecUnion *, 0x3E0).v;
        mat_copy(model, (void *)0x70003210);
        if (alternate == 0) {
            M2C_MEMBER(model, s32 *, 0x40) = motion_find(M2C_MEMBER((void *)D_0051EC50, VecUnion *, 0).v);
            name = (void *)D_0051EC60;
            M2C_MEMBER(model, s32 *, 0x44) = model_find(M2C_MEMBER(name, VecUnion *, 0).v);
        } else {
            M2C_MEMBER(model, s32 *, 0x40) = motion_find(item_1up_motion_name());
            name = (void *)D_0051EC70;
            M2C_MEMBER(model, s32 *, 0x44) = model_find(M2C_MEMBER(name, VecUnion *, 0).v);
        }
        M2C_MEMBER(model, s32 *, 0x48) = 0;
        M2C_MEMBER(model, s32 *, 0x4C) = 7;
        motion_pose((s32) model);
        M2C_MEMBER(model, s32 *, 0x4C) = 0;
        if (model_is_outside(M2C_MEMBER(model, s32 *, 0x44), (s32) model) == 0) {
            model_queue_add((s32) model);
        }
    }
}
