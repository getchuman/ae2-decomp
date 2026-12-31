#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

s32 func_001DA6F8(s32);
s128 object_direction(s32);
extern M2C_UNK D_004E6CF0[];

s128 gondola_seat_direction(s32 arg0) {
    return mat_apply((void *)D_004E6CF0, object_direction(func_001DA6F8(arg0)));
}
