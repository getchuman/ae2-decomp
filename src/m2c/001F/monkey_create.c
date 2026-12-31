#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

s32 func_001C5530(s32, s32, s128);
s128 func_001DA880(s32);
s128 object_position(s32);
s128 object_direction(s32);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
s32 monkey_make(s128, s64, s128, s128);

void monkey_create(s32 arg0, s32 arg1) {
    s128 var_s1;
    s128 var_s2;
    s32 var_s3;
    s32 var_s4;
    s64 var_s0;
    var_s4 = arg0;
    var_s3 = arg1;
    var_s0 = (u32) func_001DA978(arg0);
    var_s2 = func_001DA880(var_s4);
    M2C_FIELD(var_s3, s32 *, 0) = monkey_make(var_s2, var_s0, (object_position(var_s4)), object_direction(var_s4));
    func_001C5530(0, var_s4, var_s2);
    M2C_FIELD(var_s3, s32 *, 4) = -1;
    M2C_FIELD(var_s3, s32 *, 8) = (s32) ((s32) D_003B20A0.frame - 1);
    M2C_FIELD(var_s3, s32 *, 0x14) = FRAMES(0x1E);
    M2C_FIELD(var_s3, s32 *, 0xC) = 0;
    M2C_FIELD(var_s3, s32 *, 0x10) = 0;
    object_set_flags(var_s4, 8);
    M2C_FIELD(func_001DA978(var_s4), f32 *, 0x48) = (f32) 4.9999996f;
}
