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
extern f32 D_0052E038, D_0052E03C, D_0052E040, D_0052E044;
extern f32 D_0052E048, D_0052E04C, D_0052E050, D_0052E054;

void func_001C3E38(Camera *camera, f32 target, f32 time) {
    /* Preserve the quarter-turn constant register. */
    register f32 quarter __asm__("$f21") = D_0052E03C;
    f32 y = func_001A2C40(time * D_0052E038 - quarter) * 15.0f + 52.0f;
    f32 angle = time * D_0052E044 - quarter;
    f32 distance = func_001A2C40(time * D_0052E040 - quarter) * 10.0f + 75.0f;
    f32 x = distance * func_001A2C40(angle - quarter);
    f32 z = distance * func_001A2C40(angle);
    s128 offset, base;
    /* Match the zero lane register. */
    register s32 zero __asm__("$3") = 0;
    s128 lo = pack_pair(x, y);
    s128 hi = ppacw(zero, z);

    offset = ppacwn(hi, lo);
    {
        /* Match the two halves of the base position. */
        s128 lo;
        register s128 hi __asm__("$3");

        lo = ppacw(10.0f, zero);
        hi = pack_pair(time * D_0052E048, 1.0f);
        base = ppacwn(hi, lo);
    }

    camera->eye = vec_add(base, offset);
    func_0026FCD8(camera->id, camera->eye);
    zero = 0;
    lo = ppacw(25.0f, zero);
    hi = ppacw(zero, 14.0f);
    offset = ppacwn(hi, lo);
    {
        /* Match the two halves of the base position. */
        s128 lo;
        register s128 hi __asm__("$3");

        lo = ppacw(10.0f, zero);
        hi = pack_pair(target * D_0052E04C, 1.0f);
        base = ppacwn(hi, lo);
    }
    camera->target = vec_add(base, offset);
    func_0026FD40(camera->id, camera->target);
    camera->tilt = func_001A2C40(time * D_0052E050) * D_0052E054;
    func_0026FDA8(camera->id, camera->tilt);
}
