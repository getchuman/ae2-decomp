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

void func_001C4018(Camera *camera, f32 target, f32 time, f32 transition) {
    f32 blend = (1.0f - float_cos(transition * 3.1415926f)) * 0.5f;
    f32 quarter = 1.5707963f;
    f32 angle = time * PER_FRAME(0.0017f);
    f32 y = float_cos(time * -PER_FRAME(0.0085f) - quarter) * 15.0f + 52.0f;
    f32 distance = float_cos(time * -PER_FRAME(0.009f) - quarter) * 10.0f + 75.0f;
    f32 x = distance * float_cos((angle - quarter) - quarter);
    f32 z = distance * float_cos(angle - quarter);
    s128 offset, base, goal;
    f32 tilt;
    offset = vec_set(x, y, z, 0.0f);
    base = vec_set(0.0f, 10.0f, time * PER_FRAME(0.95f), 1.0f);
    goal = vec_add(base, offset);
    camera_set_eye(camera->id, vec_lerp(camera->eye, goal, blend));
    offset = vec_set(0.0f, 25.0f, 14.0f, 0.0f);
    goal = vec_set(0.0f, 10.0f, target * PER_FRAME(0.95f), 1.0f);
    goal = vec_add(goal, offset);
    camera_set_look(camera->id, vec_lerp(camera->target, goal, blend));
    tilt = float_cos(time * PER_FRAME(0.009f)) * 0.1f;
    camera_set_roll(camera->id, camera->tilt * (1.0f - blend) + tilt * blend);
}
