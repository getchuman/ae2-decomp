#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

typedef struct {
    u8 pad0[0x1C4];
    s32 low, high;
    s32 unk1CC;
    s128 names[4];
} Settings;
typedef struct {
    s128 name;
    s32 unk10[2];
    s32 time;
    s32 unk1C;
    s32 flag;
} State;
Settings *monkey_get_profile(s32);
s32 func_001FE608(s32);
void monkey_clear_dmg_iso(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
State *func_001FEE58(s32) __attribute__((pure));

static inline s32 random_range(s32 low, s32 high) {
    s32 n = high - low;

    return low + random_below(n);
}

s32 monkey_guard_start(s32 arg0) {
    s32 task = monkey_task_owner(arg0);
    State *state = func_001FEE58(arg0);
    Settings *settings = monkey_get_profile(task);
    s128 names[4];
    s32 count = 0;

    if (vec_is_nonzero(settings->names[0])) {
        names[count++] = settings->names[0];
    }
    if (vec_is_nonzero(settings->names[1])) {
        names[count++] = settings->names[1];
    }
    if (vec_is_nonzero(settings->names[2])) {
        names[count++] = settings->names[2];
    }
    if (vec_is_nonzero(settings->names[3])) {
        names[count++] = settings->names[3];
    }
    if (count != 0) {
        state->name = names[random_below(count)];
    } else {
        state->name = 0;
    }
    state->time = FRAMES_DOWN(random_range(settings->low, settings->high));
    if (func_001FE608(task)) {
        state->flag = 1;
        monkey_clear_dmg_iso(task);
    } else {
        state->flag = 0;
    }
    return 1;
}
