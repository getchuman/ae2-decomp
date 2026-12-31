#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 map_hit_line();
void *player_get();
void player_show_gadget();
s32 vehicle_set_motion(void *, void *, s32, s32, s32, f32);
extern M2C_UNK D_004D5E80[];

s32 vehicle_robot_exit(void *arg0) {
    u8 sp[0x20];
    VecUnion sp20;
    s128 var_v0;
    void *temp_s1;

    temp_s1 = player_get(0);
    vehicle_set_motion(arg0, (void *)D_004D5E80, 2, 1, 4, 1.5f);
    player_show_gadget(1);
    sp20.v = M2C_FIELD(temp_s1, s128 *, 0x8A0);
    sp20.f[0] = sp20.f[0] + (M2C_FIELD(arg0, f32 *, 0x280) * 6.9999996f);
    sp20.f[2] += M2C_FIELD(arg0, f32 *, 0x288) * 6.9999996f;
    if (map_hit_line(M2C_FIELD(temp_s1, s128 *, 0x8A0), sp20.v, sp, (sp + 0x10), 7, (u64) ((s64) arg0 << 0x20) >> 0x20) == 0) {
        var_v0 = sp20.v;
        M2C_FIELD(temp_s1, s128 *, 0x8A0) = var_v0;
    } else {
        var_v0 = vec_add_xyz(M2C_FIELD(sp, s128 *, 0x0), vec_scale(M2C_FIELD(arg0, s128 *, 0x280), -3.9999998f));
        M2C_FIELD(temp_s1, s128 *, 0x8A0) = var_v0;
    }
    return 0;
}
