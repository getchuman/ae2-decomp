#include "common.h"

typedef struct {
    u8 pad[0x260];
    s32 handle;
    u8 pad264[0x88];
    s32 motion;
} Model;

extern s32 D_003B2910[];
extern s128 D_003B28B0[][3];
Model *func_001432E0(s32, s32, void **);
void arr_change(s32, s128);
void arr_set_motion_time(s32, f32);
void arr_set_motion_speed(s32, f32);
void arr_start_motion(s32, s32, f32, s32);
void arr_set_flags(s32, s32);

void func_00143498(s32 *s, s32 index, s32 slot, s32 type) {
    if (s[0x42C / 4 + index] != type) {
        void *obj;
        Model *model = func_001432E0(index, slot, &obj);
        s32 group = D_003B2910[index];

        if (model) {
            arr_change(model->handle, D_003B28B0[group][type]);
            arr_set_motion_time(model->handle, 0.0f);
            arr_set_motion_speed(model->handle, 0.0f);
            arr_start_motion(model->handle, model->motion, 0.0f, 1);
            arr_set_flags(model->handle, 2);
        }
    }
}
