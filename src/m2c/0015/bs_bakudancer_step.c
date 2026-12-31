#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

void bs_common_step(s32);
void bs_bakudancer_check_fall(s32, s32);
void bs_bakudancer_enter(s32, s32);
void bs_bakudancer_walk(s32, s32);
void bs_bakudancer_chase(s32, s32);
void bs_bakudancer_ride(s32, s32);
void bs_bakudancer_killed(s32, s32);
s32 object_work(s32, s32);

s128 bs_bakudancer_step(s32 arg0) {
    BsBakudancer *self;
    u32 temp_v1;

    self = (BsBakudancer *) object_work(arg0, 0);
    bs_bakudancer_check_fall(arg0, (s32) self);
    temp_v1 = M2C_FIELD((s32) self, u32 *, 0x730);
    switch (temp_v1) {
    case 0:
        bs_bakudancer_enter(arg0, (s32) self);
        break;
    case 1:
        bs_bakudancer_walk(arg0, (s32) self);
        break;
    case 2:
        bs_bakudancer_chase(arg0, (s32) self);
        break;
    case 3:
        bs_bakudancer_ride(arg0, (s32) self);
        break;
    case 4:
        bs_bakudancer_killed(arg0, (s32) self);
        break;
    }
    bs_common_step((s32) self);
    return 0;
}
