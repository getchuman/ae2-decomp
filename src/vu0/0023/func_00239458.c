#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 window_exists(s32);
s128 dvt_send_read_value(s128, s128, s128);
#include "handle.h"
void func_00238958(s32, s32);
void mes_send_update_zoom(s32);
void dvt_send_add_class(s128);
extern s128 D_00519320;
extern s128 D_00519330;

/* The game writes the second half of a handle first. */
void func_00239458(s32 arg0) {
    Handle h;
    VecUnion v;
    if (vec_equal(M2C_FIELD(arg0, s128 *, 0x220), D_00519320)) return;
    copy_handle(&h, (Handle *) (arg0 + 0x10));
    window_exists((s32) &h);
    v.v = dvt_send_read_value(M2C_FIELD(arg0, s128 *, 0x220), D_00519330, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    if (v.f[1] >= 1.0f) func_00238958((s32) &h, 1);
    else func_00238958((s32) &h, 0);
    if (v.f[2] > -1.0f) M2C_FIELD(arg0, f32 *, 0x244) = v.f[2];
    else M2C_FIELD(arg0, f32 *, 0x244) = 0.0f;
#ifndef VERSION_SCPS_15025
    mes_send_update_zoom(arg0);
#endif
    dvt_send_add_class(M2C_FIELD(arg0, s128 *, 0x220));
}
