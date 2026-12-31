#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "ground.h"
#include "objects/minion.h"

s128 func_00202818(s32, s128, s128, void *, void *);
s128 body_place(s32);
s128 body_set_place(s32, s128);

s128 func_001E9010(Minion *obj, s128 delta) {
    s128 tmp, aux;
    s128 start = body_place(obj->model);
    s128 pos = vec_add(start, delta);
    s32 index = obj->box;
    void *field = (void *)((s32) obj + 0x24);

    pos = func_00202818(index, start, pos, field ? field : &tmp, &aux);
    if (obj->flags & 4) {
        s128 target = find_ground(pos, 35.0f);
        s128 result;
        f32 dy;

        {
            s128 origin;
            /* Matching device: keep a separate packed copy for the subtraction. */
            __asm__("por %0,$0,%1" : "=r"(origin) : "r"(pos));
            result = target;
            dy = low_float(prot3w(vec_sub(result, origin)));
        }
        if (dy > 0.75f) {
            result = vec_with_y(target, low_float(prot3w(pos)) + 0.75f);
        } else if (dy < -0.75f) {
            result = vec_with_y(target, low_float(prot3w(pos)) - 0.75f);
        }
        pos = result;
    }
    body_set_place(obj->model, pos);
    return pos;
}
