#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_zako.h"

void bs_common_step(s32);
void bs_zako_check_ground(s32, s32);
void bs_zako_enter(s32, s32);
void bs_zako_walk(s32, s32);
void bs_zako_run(s32, s32);
void bs_zako_attack(s32, s32);
void bs_zako_killed(s32, s32);
s32 object_work(s32, s32);

s128 bs_zako_step(s32 arg0) {
    BsZako *self;
    u32 temp_v1;

    self = (BsZako *) object_work(arg0, 0);
    bs_zako_check_ground(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x730);
    switch (temp_v1) {
    case 0:
        bs_zako_enter(arg0, (s32) self);
        break;
    case 1:
        bs_zako_walk(arg0, (s32) self);
        break;
    case 2:
        bs_zako_run(arg0, (s32) self);
        break;
    case 3:
        bs_zako_attack(arg0, (s32) self);
        break;
    case 4:
        bs_zako_killed(arg0, (s32) self);
        break;
    }
    self->unk8D8 = (s32) (self->unk8D8 + 1);
    bs_common_step((s32) self);
    return 0;
}
