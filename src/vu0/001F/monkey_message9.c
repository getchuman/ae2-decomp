#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

extern s8 D_003E0758[];
void monkey_getyou1(s32, s32, void *);
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_flags(s32);
s32 monkey_lamp(s32) __attribute__((pure));
s32 monkey_task(s32) __attribute__((pure));
void object_set_flags(s32, s32);
void monkey_set_flags(s32, s32);
void monkey_task_pop(s32);

void monkey_message9(s32 arg0, s32 arg1) {
    s32 body = M2C_FIELD(arg1, s32 *, 0);
    s32 chain = monkey_task(body);
    s32 what = low_word(script_arg_of((void*) D_003B20A0.script, 0));

    if (what == 0) {
        s32 other;

        object_set_flags(arg0, 0x10);
        other = M2C_FIELD(arg1, s32 *, 0);
        monkey_set_flags(other, monkey_flags(other) | 8);
        monkey_task_pop(chain);
        monkey_getyou0(chain);
        func_001E0CD0(monkey_lamp(M2C_FIELD(arg1, s32 *, 0)), 1);
    } else if (what == 1) {
        VecUnion m[4];
        ScriptStack *script = (void*) D_003B20A0.script;

    m[0].v = script_arg_of(script, 2);
    m[1].v = script_arg_of(script, 3);
    m[2].v = script_arg_of(script, 4);
    m[3].v = script_arg_of(script, 5);
        monkey_task_pop(chain);
        monkey_getyou1(chain, low_word(script_arg_of((void*) D_003B20A0.script, 1)), m);
    } else {
        s32 number = M2C_FIELD(monkey_get_profile(body), s32 *, 0x40);

        if (number >= 0) {
            D_003E0758[number] = 1;
        }
        monkey_task_pop(chain);
        monkey_getyou_term(chain);
    }
}
