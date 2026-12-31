#include "common.h"
#include "m2c_macros.h"

void vehicle_stop_sounds(s32);
void vehicle_message6(s32);
void vehicle_enter(s32);
s128 vehicle_exit(s32);
void vehicle_step(s32);
void vehicle_update(s32);
void vehicle_message13(s32);
void vehicle_message11(s32);
s128 vehicle_on_hit(s32);
void vehicle_draw(s32);

s128 vehicle_message(s32 arg0, s32 arg1, s128 arg2) {
    s128 var_s0;
    s32 temp_a0;

    var_s0 = 0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 0x4:
        vehicle_draw(temp_a0);
        break;
    case 0x5:
        vehicle_step(temp_a0);
        break;
    case 0x7:
        vehicle_update(temp_a0);
        break;
    case 0xD:
        vehicle_message13(temp_a0);
        break;
    case 0xB:
        vehicle_message11(temp_a0);
        break;
    case 0x6:
        vehicle_message6(temp_a0);
        break;
    case 0x8:
        return vehicle_on_hit(temp_a0);
    case 0x37:
        vehicle_enter(temp_a0);
        break;
    case 0x38:
        var_s0 = vehicle_exit(temp_a0);
    default:
block_13:
        break;
    case 0x2:
        vehicle_stop_sounds(temp_a0);
        goto block_13;
    }
    return var_s0;
    return 0;
}
