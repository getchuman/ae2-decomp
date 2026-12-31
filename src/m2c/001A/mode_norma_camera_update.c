#include "common.h"
#include "m2c_macros.h"

f32 float_cos(s32, f32);
M2C_UNK camera_set_eye();
M2C_UNK camera_set_look();
M2C_UNK camera_set_roll(s32, f32);
extern M2C_UNK D_003DFF60[];
extern M2C_UNK D_0053E960[];
extern M2C_UNK D_0053E970[];

void mode_norma_camera_update(void) {
    void *base_D_003DFF60 = D_003DFF60;
    void *base_D_0053E970;

    camera_set_eye(M2C_FIELD(base_D_003DFF60, s32 *, 4), M2C_FIELD((void *)D_0053E960, s128 *, 0));
    camera_set_look(M2C_FIELD(base_D_003DFF60, s32 *, 4), M2C_FIELD(D_0053E970, s128 *, 0));
    camera_set_roll((M2C_FIELD(base_D_003DFF60, s32 *, 4)), float_cos(M2C_FIELD(base_D_003DFF60, s32 *, 0), (0.010471972f * (f32) ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0) % 600)) - 1.5707963f) * 0.2f);
}
