#include "mmi_pair.h"
#include "vu0.h"

typedef struct {
    s32 id;
    u8 pad[12];
    s128 eye, target;
    f32 tilt;
} Camera;

f32 func_001A2C40(f32);
s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
f32 func_0026FDA8(s32, f32);

void func_001C4018(Camera *camera, f32 target, f32 time, f32 transition) {
    f32 blend = (1.0f - func_001A2C40(transition * 3.1415926f)) * 0.5f;
    f32 quarter = 1.5707963f;
    f32 angle = time * 0.0017f;
    f32 y = func_001A2C40(time * -0.0085f - quarter) * 15.0f + 52.0f;
    f32 distance = func_001A2C40(time * -0.009f - quarter) * 10.0f + 75.0f;
    f32 x = distance * func_001A2C40((angle - quarter) - quarter);
    f32 z = distance * func_001A2C40(angle - quarter);
    s128 offset, base, goal;
    f32 tilt;
    offset = vec_set(x, y, z, 0.0f);
    base = vec_set(0.0f, 10.0f, time * 0.95f, 1.0f);
    goal = vec_add(base, offset);
    func_0026FCD8(camera->id, vec_lerp(camera->eye, goal, blend));
    offset = vec_set(0.0f, 25.0f, 14.0f, 0.0f);
    goal = vec_set(0.0f, 10.0f, target * 0.95f, 1.0f);
    goal = vec_add(goal, offset);
    func_0026FD40(camera->id, vec_lerp(camera->target, goal, blend));
    tilt = func_001A2C40(time * 0.009f) * 0.1f;
    func_0026FDA8(camera->id, camera->tilt * (1.0f - blend) + tilt * blend);
}
