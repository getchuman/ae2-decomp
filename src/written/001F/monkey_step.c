#include "common.h"

typedef struct {
    void *obj;
    s32 pad[2];
    s32 delay;
    s32 hold;
    s32 timer;
} State;

s32 func_001FE9F0(void *);
void *monkey_task(void *);
s32 monkey_task_run(void *, s32);
void monkey_model_update(void *);

s32 monkey_step(void *unused, State *s) {
    s32 id = func_001FE9F0(s->obj);
    s32 status = monkey_task_run(monkey_task(s->obj), id);

    if (s->hold) {
        s->hold--;
    } else if (s->delay) {
        s->delay--;
    }
    if (s->timer) {
        s->timer--;
    }
    if (!((status == 2) || (status == 3))) {
        monkey_model_update(s->obj);
        return 0;
    }
    return 1;
}
