#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 window_exists(s32);
s32 WinPostMsg(s32, s128, s32, s128);
extern s128 D_005182D0;
#include "handle.h"

/* The game writes the second half of a handle first. */
void common_sprite_send_set_pos(Handle arg0, s128 arg1) {
    VecUnion v;
    v.v = arg1;
    window_exists((s32) &arg0);
    WinPostMsg((s32) &arg0, D_005182D0, 6, arg1);
}
