#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"
typedef struct { s32 w[12]; } Words12;
s32 object_find(s128);
s128 func_001DA710(s32);
void monkey_set_flags(s32, s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);

s32 monkey_base_toilet_start(s32 arg0) {
    union { Words12 data; s128 args[3]; } temp;

    s32 id;
    s32 work;
    s32 owner;
    s32 source;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    source = func_001FEE58(arg0);
    temp.data = *(Words12 *)(source);
    id = object_find(temp.args[0]);
    M2C_FIELD(work, s128 *, 0) = temp.args[1];
    M2C_FIELD(work, s128 *, 0x10) = temp.args[2];
    M2C_FIELD(work, s128 *, 0x20) = func_001DA710(id);
    M2C_FIELD(work, s32 *, 0x30) = (s32) ((D_003B20A0.stage == 2) ? FRAMES_DOWN(0x32) : FRAMES_DOWN(0x52));
    monkey_set_flags(owner, 3);
    return 1;
}
