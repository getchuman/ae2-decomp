#include "common.h"
#include "m2c_macros.h"

s32 channels_get_volume(void);
void channel_set_volume(s32, s32, s32);
void camera_shake_stop(void);
extern void *D_005345B0;
extern s32 D_00536340;

void func_0018EB18(void) {
    s32 value1;
    M2C_UNK (*temp_v1)();
    u8 temp_v1_2;

    if (D_005345B0 != NULL) {
        temp_v1 = M2C_FIELD(D_005345B0, M2C_UNK (**)(), 0x1C);
        if (NULL != temp_v1) {
            temp_v1();
        }
        temp_v1_2 = M2C_FIELD(D_005345B0, u8 *, 0x14);
        D_00536340 = 3;
#ifdef VERSION_SCPS_15025
        if (temp_v1_2 != 0) {
#else
        if (temp_v1_2 == 3) {
            channel_set_volume(1, (s32) ((f32) channels_get_volume() * 0.5f), 0xA);
        } else if (temp_v1_2 != 0) {
#endif
            channel_set_volume(1, 0, 0xA);
        } else {
            value1 = channels_get_volume();
            channel_set_volume(1, value1, 0xA);
        }
        camera_shake_stop();
    }
}
