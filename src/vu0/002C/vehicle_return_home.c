#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"
#include "version.h"

s128 func_001DA878(s32);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 object_work(s32, s32);
s32 func_001DABD0(s128, s128, s128, s128);
void object_delete(s32);
void object_remove(s32);
void effect_kill(s32);
s128 vehicle_exit(s32);

void vehicle_return_home(s32 arg0) {
    s128 temp_s2;
    s128 temp_s3;
    s128 temp_s4;
    s128 temp_s5;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s6;
    s32 temp_v1;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_s6 = M2C_FIELD(object_work(temp_s0, 0), s32 *, 0);
    temp_s2 = func_001DA880(temp_s0);
    temp_s5 = func_001DA878(temp_s0);
    temp_s3 = object_position(temp_s0);
    temp_s4 = object_direction(temp_s0);
    vehicle_exit(arg0);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x510);
    if (temp_v1 != 0) {
        effect_kill(temp_v1);
        M2C_FIELD(arg0, s32 *, 0x510) = 0;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x514);
    if (temp_a0 != 0) {
        effect_kill(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x514) = 0;
    }
    object_remove(temp_s0);
    object_delete(temp_s0);
    script_begin();
    script_push(script_int(temp_s6));
    func_001DABD0(temp_s2, temp_s5, temp_s3, temp_s4);
    script_end();
    M2C_FIELD(arg0, s32 *, 0x564) = FRAMES(0x64);
}
