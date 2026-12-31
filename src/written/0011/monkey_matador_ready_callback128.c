#include "common.h"

typedef struct {
    s32 pad[2];
    s32 active, mode;
} State;

extern State *func_001FEE58(void *) __attribute__((pure));
extern s32 monkey_task_hit(void *);

s32 monkey_matador_ready_callback128(void *object) {
    State *state;
    State *result = func_001FEE58(object);
    void *target = object;

    state = result;

    if (state->active) {
        state->mode = 2;
        return 4;
    }
    return monkey_task_hit(target);
}
