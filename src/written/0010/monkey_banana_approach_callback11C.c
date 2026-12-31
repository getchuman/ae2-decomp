#include "common.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0x10];
    s128 goal;          /* 0x10 */
} Work;

s32 monkey_task_owner(s32) __attribute__((pure));
Work *func_001FEE58(s32) __attribute__((pure));
void func_001E2740(s32, s128, s32);
s32 monkey_task_callback11C(s32, s32);

/* Appends the goal to the path and passes the path on. monkey_banana_approach hands this function over as a callback. */
s32 monkey_banana_approach_callback11C(s32 self, s32 path) {
    /* matching device: the owner is not used. The compiler removes the call, but the registers show that it was there. */
    s32 owner = monkey_task_owner(self);

    func_001E2740(path, func_001FEE58(self)->goal, 1);
    return monkey_task_callback11C(self, path);
}
