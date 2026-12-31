#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
#include "ground.h"

#include "horizontal_length.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_updates(s32);
s128 body_place(s32);
void body_set_place(s32, s128);

s32 monkey_brake_update(s32 arg0, s32 flags) {
    s32 self = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 frame = monkey_task_updates(arg0);
    s32 body = monkey_model(self);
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
        if (player_vehicle_kind() == 3) {
            mask = (u32) player_vehicle();
        } else {
            mask = 0;
        }
        if (map_hit_line(vec_add(target, near), vec_sub(target, far), (s32) &hit, (s32) &normal, 7, mask) == 2 ||
            map_hit_line(vec_add(target, far), vec_sub(target, near), (s32) &hit, (s32) &normal, 7, mask) == 2) {
            target = hit;
        }
    }
    next = target;
    pos = body_place(body);
    delta = vec_sub(next, pos);
    limit = horizontal_length_x(horizontal_length(delta));
    dy = low_float(prot3w(delta));
    limit = float_max(limit, 0.5f);
    if (limit < dy) {
        next = vec_with_y(target, low_float(prot3w(pos)) + limit);
    } else if (dy < -limit) {
        next = vec_with_y(target, low_float(prot3w(pos)) - limit);
    }
    body_set_place(body, next);
    return 1;
}
