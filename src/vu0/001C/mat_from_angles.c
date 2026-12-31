#include "common.h"
#include "mmi.h"
#include "vu0.h"

void mat_turn_x(s32, f32);
void mat_turn_y(s32, f32);
void mat_turn_z(s32, f32);

void mat_from_angles(s32 arg0, s128 arg1) {
    u8 sp[0x40];
    mat_turn_y(arg0, low_float(prot3w(arg1)));
    mat_turn_x((s32) sp, low_float(arg1));
    mat_mul(arg0, arg0, sp);
    mat_turn_z((s32) sp, low_float(pcpyud_a0(arg1)));
    mat_mul(arg0, arg0, sp);
}
