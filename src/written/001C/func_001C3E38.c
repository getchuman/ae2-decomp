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

void func_001C3E38(Camera *camera, f32 target, f32 time) {
    f32 angle = time * 0.0017f - 1.5707963f;
    f32 y = func_001A2C40(time * -0.0085f - 1.5707963f) * 15.0f + 52.0f;
    f32 distance = func_001A2C40(time * -0.009f - 1.5707963f) * 10.0f + 75.0f;
    f32 x = distance * func_001A2C40(angle - 1.5707963f);
    f32 z = distance * func_001A2C40(angle);
    s128 offset = vec_set(x, y, z, 0.0f);

    camera->eye = vec_add(vec_set(0.0f, 10.0f, time * 0.95f, 1.0f), offset);
    func_0026FCD8(camera->id, camera->eye);
    offset = vec_set(0.0f, 25.0f, 14.0f, 0.0f);
    camera->target = vec_add(vec_set(0.0f, 10.0f, target * 0.95f, 1.0f), offset);
    func_0026FD40(camera->id, camera->target);
    camera->tilt = func_001A2C40(time * 0.009f) * 0.1f;
    func_0026FDA8(camera->id, camera->tilt);
}
