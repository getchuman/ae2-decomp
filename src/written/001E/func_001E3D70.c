#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "globals/D_003E0660.h"
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s32 func_001E4110(s32, f32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_box(s32);
s32 monkey_model(s32);
s32 box_touches_ball(s32, s128, f32);
struct BoxNode;
s128 func_00202818(struct BoxNode *, s128, s128, struct BoxNode **, s128 *);
s128 body_place(s32);
s32 player_vehicle_kind(void);
s32 player_vehicle(void);

extern f32 D_00534558;
extern f32 D_0053455C;

#include "script_stack.h"
#include "game.h"
#include "version.h"

#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
static inline s32 extended(void) {
    s32 value = D_003E0660.unk4 >= 3;

    return value;
}
#endif

s32 func_001E3D70(s32 object, struct BoxNode **id, s128 *out)
{
    struct BoxNode *info;
    s128 normal, hit, surface;
    s32 owner, map, handle;
    s128 result;
    s128 start, point, delta, near, far;
    u64 ignore;
    f32 length;
    ScriptStack *stack = (void*) D_003B20A0.script;

    if (low_word(script_arg_of(stack, 0)) == 4) {
        handle = monkey_get_profile(object);
        if (!func_001E4110(handle, low_float(script_arg_of(stack, 3)))) return 5;
        *id = 0;
        *out = 0;
        return 4;
    }

    owner = monkey_model(object);
    map = monkey_box(object);
    start = body_place(owner);
    if (!map || !box_touches_ball(map, start, 0.0f)) return 5;
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    if (extended())
        delta = vec_scale(script_arg(1), D_00534558 * 1.5f);
    else
#endif
        delta = vec_scale(script_arg(1), D_00534558);
    point = vec_add(start, delta);
    point = func_00202818((struct BoxNode *)map, start, point, &info, &normal);
    if (US_ONLY(!extended(), 1) && vec_x(vec_distance(start, point)) < D_0053455C) return 5;
    handle = monkey_get_profile(object);
    if (!func_001E4110(handle, low_float(script_arg(3)))) return 5;

    length = 35.0f;
    *id = info;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), length);
    if (player_vehicle_kind() == 3) ignore = (u32)player_vehicle();
    else ignore = 0;
    if (map_hit_line(vec_add(point, near), vec_sub(point, far), (s32)&hit, (s32)&surface, 7, ignore) == 2 ||
        map_hit_line(vec_add(point, far), vec_sub(point, near), (s32)&hit, (s32)&surface, 7, ignore) == 2)
        result = hit;
    else
        result = point;
    *out = result;
    return 4;
}
