#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 v; } __attribute__((packed)) Word;
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001E32A8(s32, s32);

s32 monkey_wizard_escape_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 b;
    Word in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    b = monkey_sensor(owner);
    in = *(Word *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = *(s32 *) &in;
    func_001E32A8(b, 1);
    return 1;
}
