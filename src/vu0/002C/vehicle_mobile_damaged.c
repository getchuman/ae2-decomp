#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make_turned(s128, s128, s128, f32);
s32 player_vehicle_set(s32, s32);
void vehicle_return_home(s32);
extern M2C_UNK D_0051FFE0[];

s32 vehicle_mobile_damaged(void *arg0) {
    s32 value1;
    s128 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    value1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (value1 <= 0) {
        temp_v0 = (s128) 0;
        effect_make_turned(M2C_FIELD((void *)D_0051FFE0, s128 *, 0), vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y(temp_v0, 10.0f)), (s128) 0, 2.2f);
        camera_shake(1.7f, 15.0f, 0.5f, 0x14);
        sound_play(0x179);
        player_vehicle_set(0, 0);
        vehicle_return_home((s32) arg0);
        return 1;
    }
    return var_v0;
}
