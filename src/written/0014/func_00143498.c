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
void func_00345950(s32, s128);
void func_00345398(s32, f32);
void func_00345300(s32, f32);
void func_00345208(s32, s32, f32, s32);
void func_00345C60(s32, s32);

void func_00143498(s32 *s, s32 index, s32 slot, s32 type) {
    if (s[0x42C / 4 + index] != type) {
        void *obj;
        Model *model = func_001432E0(index, slot, &obj);
        s32 group = D_003B2910[index];

        if (model) {
            func_00345950(model->handle, D_003B28B0[group][type]);
            func_00345398(model->handle, 0.0f);
            func_00345300(model->handle, 0.0f);
            func_00345208(model->handle, model->motion, 0.0f, 1);
            func_00345C60(model->handle, 2);
        }
    }
}
