#include "mmi_pair.h"
#include "vu0.h"
#include "version.h"

typedef struct {
    s32 id;
    u8 pad[12];
    s128 eye, target;
    f32 tilt;
} Camera;

f32 float_cos(f32);
s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
f32 camera_set_roll(s32, f32);

void func_001C3E38(Camera *camera, f32 target, f32 time) {
    f32 angle = time * PER_FRAME(0.0017f) - 1.5707963f;
    f32 y = float_cos(time * -PER_FRAME(0.0085f) - 1.5707963f) * 15.0f + 52.0f;
    f32 distance = float_cos(time * -PER_FRAME(0.009f) - 1.5707963f) * 10.0f + 75.0f;
    f32 x = distance * float_cos(angle - 1.5707963f);
    f32 z = distance * float_cos(angle);
    s128 offset = vec_set(x, y, z, 0.0f);

    camera->eye = vec_add(vec_set(0.0f, 10.0f, time * PER_FRAME(0.95f), 1.0f), offset);
    camera_set_eye(camera->id, camera->eye);
    offset = vec_set(0.0f, 25.0f, 14.0f, 0.0f);
    camera->target = vec_add(vec_set(0.0f, 10.0f, target * PER_FRAME(0.95f), 1.0f), offset);
    camera_set_look(camera->id, camera->target);
    camera->tilt = float_cos(time * PER_FRAME(0.009f)) * 0.1f;
    camera_set_roll(camera->id, camera->tilt);
}
