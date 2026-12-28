#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001D3CE0(s128, s128, s32, s32, s32, u64);
s32 func_001E4110(s32, f32);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE630(s32);
s32 func_001FE678(s32);
s32 func_002020C8(s32, s128, f32);
struct BoxNode;
s128 func_00202818(struct BoxNode *, s128, s128, struct BoxNode **, s128 *);
s128 func_00207D60(s32);
s32 func_002C66B0(void);
s32 func_002C6738(void);

typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T003E0660;
extern T003E0660 D_003E0660;
extern f32 D_00534558;
extern f32 D_0053455C;

#include "script_stack.h"

static inline s32 extended(void) {
    s32 value = D_003E0660.f4 >= 3;
    /* Matching device: keep the comparison result in a separate register. */
    __asm__("" : "+r"(value));
    return value;
}

s32 func_001E3D70(s32 object, struct BoxNode **id, s128 *out)
{
    struct BoxNode *info;
    s128 normal, hit, surface;
    s32 owner, map, handle;
    s128 result;
    s128 start, point, delta, near, far;
    u64 ignore;
    f32 length;
    ScriptStack *stack = D_003B20A0.script;

    if (low_word(script_arg_of(stack, 0)) == 4) {
        handle = func_001FE5C0(object);
        if (!func_001E4110(handle, low_float(script_arg_of(stack, 3)))) return 5;
        *id = 0;
        *out = 0;
        return 4;
    }

    owner = func_001FE678(object);
    map = func_001FE630(object);
    start = func_00207D60(owner);
    if (!map || !func_002020C8(map, start, 0.0f)) return 5;
    if (extended())
        delta = vec_scale(script_arg(1), D_00534558 * 1.5f);
    else
        delta = vec_scale(script_arg(1), D_00534558);
    point = vec_add(start, delta);
    point = func_00202818((struct BoxNode *)map, start, point, &info, &normal);
    if (!extended() && vec_x(vec_distance(start, point)) < D_0053455C) return 5;
    handle = func_001FE5C0(object);
    if (!func_001E4110(handle, low_float(script_arg(3)))) return 5;

    length = 35.0f;
    *id = info;
    near = vec_scale(vec_axis_y(), 5.0f);
    far = vec_scale(vec_axis_y(), length);
    if (func_002C66B0() == 3) ignore = (u32)func_002C6738();
    else ignore = 0;
    if (func_001D3CE0(vec_add(point, near), vec_sub(point, far), (s32)&hit, (s32)&surface, 7, ignore) == 2 ||
        func_001D3CE0(vec_add(point, far), vec_sub(point, near), (s32)&hit, (s32)&surface, 7, ignore) == 2)
        result = hit;
    else
        result = point;
    *out = result;
    return 4;
}
