#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "vu0.h"

/* The names and types are guesses. */
typedef struct {
    s32 count;        /* 0x00 */
} Work;

typedef struct {
    u8 pad0[0x23C];
    s32 count;        /* 0x23C */
} Param;

void monkey_kick1(s32);
void monkey_kick2(s32, s32);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);


s32 monkey_combo_update(s32 self, s32 events) {
    s32 owner = monkey_task_owner(self);
    Work *work = (Work *) func_001FEE58(self);
    s32 result = 2;
    Param *param = (Param *) monkey_get_profile(owner);
    /* matching device: with the 50 in the division itself the compiler multiplies instead of dividing. */
    s32 part = 50;

    do {
        if (monkey_task_has_child(self) == 0) {
            if (events & 3) {
                return 2;
            }
            if (result == 3) {
                return 2;
            }
            if (work->count++ < param->count) {
                if (random_below(100) < 33) {
                    monkey_kick1(self);
                } else {
                    monkey_kick2(self, random_below(90) / part);
                }
            } else {
                return 3;
            }
        }
        result = monkey_task_run(self, events);
    } while (monkey_task_has_child(self) == 0);
    return 1;
}
