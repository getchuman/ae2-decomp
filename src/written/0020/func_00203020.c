#include "common.h"
#include "m2c_macros.h"

s32 box_touches_ball(s32, s128, f32);

s32 func_00203020(s32 list, s32 skip, s128 **pair)
{
    s128 a = *pair[0];
    s128 b = *pair[1];
    s32 node;
    s32 result;

    if (M2C_FIELD(pair[0], s32 *, 0x10) & 4)
        return 0;
    if (!box_touches_ball(skip, a, 0.0f))
        return 0;
    node = M2C_FIELD(list, s32 *, 4);
    goto test;
next:
    node = M2C_FIELD(node, s32 *, 0x30);
test:
    result = node;
    if (!node) goto done;
    if (node == skip)
        goto next;
    if (!box_touches_ball(node, b, 0.0f))
        goto next;
    result = node;
done:
    return result;
}
