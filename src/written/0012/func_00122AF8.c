#include "common.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    s32 pos[4];
    void *target;
    s32 mode;
    s32 unk18[2];
} Params;

typedef struct {
    s128 pos;
    void *target;
    s32 mode;
    s32 unk18;
    s32 unk1C;
    u8 unk20[4];
    s32 unk24;
    u8 unk28[0x1C];
    s32 unk44;
} State;

void func_001FE640(s32, void *, s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 box_touches_ball(void *, s128, f32);
s128 body_place(s32);

/* Not 0 if there is a target within 3.0f of the object's position. */
static inline s32 is_near(s32 self, void *target) {
    if (target != 0) {
        return box_touches_ball(target, body_place(monkey_model(self)), 3.0f);
    }
    return 0;
}

s32 func_00122AF8(s32 arg0) {
    s32 self = monkey_task_owner(arg0);
    State *state = (State *) func_001FEE58(arg0);
    Params args = *(Params *) func_001FEE58(arg0);
    Params *params = &args;

    if (is_near(self, params->target)) {
        func_001FE640(self, params->target, 0);
        return 2;
    }
    state->target = params->target;
    state->pos = *(s128 *) params->pos;
    state->mode = params->mode;
    state->unk1C = -1;
    state->unk18 = 0;
    state->unk44 = 0;
    state->unk24 = 0;
    return 1;
}
