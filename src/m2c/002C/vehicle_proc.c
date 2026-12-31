#include "common.h"
#include "m2c_macros.h"

s32 object_work(s32, s32);
s128 vehicle_create(s32, s32, s128);
void vehicle_stop_sounds(s32);
extern M2C_UNK D_005DFD50[];

s128 vehicle_proc(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_v1;

    temp_v1 = object_work(arg0, 8);
    switch (arg1) {
    case 1:
        return vehicle_create(arg0, temp_v1, arg2);
    case 2:
        vehicle_stop_sounds((s32) ((void *)D_005DFD50 + (M2C_FIELD(temp_v1, s32 *, 4) * 0x5F0)));
        return 0;
    default:
        return 0;
    }
}
