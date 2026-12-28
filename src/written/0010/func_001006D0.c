#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "ground.h"

#include "horizontal_length.h"

s32 func_001FE678(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE70(s32);
s128 func_00207D60(s32);
void func_00207D68(s32, s128);

s32 func_001006D0(s32 arg0, s32 flags) {
    s32 self = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 frame = func_001FEE70(arg0);
    s32 body = func_001FE678(self);
    s32 end;
    f32 t, limit, dy;
    s128 pos, target, next, delta;

    if (flags & 2) return 2;
    end = M2C_FIELD(work, s32 *, 0x20);
    if (frame == end) return 3;
    t = ((f32) frame + 1.0f) / (f32) end;
    target = vec_lerp(M2C_FIELD(work, s128 *, 0), M2C_FIELD(work, s128 *, 0x10), t * (2.0f - t));
    /* In-place variant of find_ground. Keep target on a miss. */
    {
        s128 hit;
        s128 normal;
        s128 near;
        s128 far;
        u64 mask;
        f32 down = 35.0f;

        near = vec_scale(vec_axis_y(), 5.0f);
        far = vec_scale(vec_axis_y(), down);
        if (func_002C66B0() == 3) {
            mask = (u32) func_002C6738();
        } else {
            mask = 0;
        }
        if (func_001D3CE0(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
            func_001D3CE0(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
            target = hit;
        }
    }
    next = target;
    pos = func_00207D60(body);
    delta = vec_sub(next, pos);
    limit = horizontal_length_x(horizontal_length(delta));
    dy = low_float(prot3w(delta));
    limit = float_max(limit, 0.5f);
    if (limit < dy) {
        next = vec_with_y(target, low_float(prot3w(pos)) + limit);
    } else if (dy < -limit) {
        next = vec_with_y(target, low_float(prot3w(pos)) - limit);
    }
    func_00207D68(body, next);
    return 1;
}
