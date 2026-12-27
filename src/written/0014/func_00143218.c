#include "vu0.h"
#include "float_minmax.h"

typedef struct {
    void *actor;
    u8 pad[0x14];
    f32 nearLimit, farLimit, angle;
    u8 reserved[0x400];
    s32 active;
} State;

extern s128 func_001383B8(void *);
extern f32 func_00138518(void *);
extern f32 func_00138580(void *);
extern f32 D_0052CFE8;

s32 func_00143218(State *s) {
    void *actor = s->actor;
    s32 result = 0;
    /* The original discards this position after the VU0 addition. */
    (void)vec_add(func_001383B8(actor), vec_with_y(0, D_0052CFE8));
    if (s->active && func_00138518(actor) < s->nearLimit) {
        result = 2;
    }
    if (float_abs(func_00138580(actor)) <= s->angle && func_00138518(actor) <= s->farLimit) {
        result = 1;
    }
    return result;
}
