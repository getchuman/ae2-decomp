#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "camera.h"

void func_0019AEE0(s32);
s32 camera_current(void);
s32 camera_is_free(void);
void cameras_read_pad(void);
void func_00271D48(s32, s32);
void camera_shake_update(void);
void func_002723D0(void);
void player_radar_camera(s32);
s32 player_get(s32);

void cameras_update(void) {
    s8 *var_s0;
    f32 temp_f0;
    s32 var_s1;

    if (D_003B20A0.pause != 0) {
        if (!(D_003B20A0.pause & 0x74)) {

        } else {
            goto block_4;
        }
    } else {
block_4:
        var_s0 = (void *)D_004CBAF0;
        var_s1 = 0x1F;
        player_radar_camera(player_get(0));
        cameras_read_pad();
        do {
            if (M2C_FIELD(var_s0, s32 *, 0x50) != 0) {
                M2C_FIELD(var_s0, M2C_UNK (**)(M2C_UNK *, M2C_UNK, s128), 0x38)(var_s0, 5, 0);
            }
            var_s1 -= 1;
            var_s0 = (s8 *)((s8 *)var_s0 + 0x270);
        } while (var_s1 >= 0);
        if (D_004D08F0.blend > 0.0f) {
            temp_f0 = D_004D08F0.blend * D_004D08F0.blend_rate;
            D_004D08F0.blend = temp_f0;
            if (temp_f0 < 0.001f) {
                D_004D08F0.blend = 0.0f;
            }
        }
        camera_shake_update();
    }
    if ((camera_is_free() != 0) && (D_003B20A0.unk60 == 0)) {
        func_0019AEE0(0x9238);
    }
    if (D_004D08F0.locked != 0) {
        D_004D08F0.locked = (s32) (D_004D08F0.locked - 1);
    }
    func_002723D0();
    func_00271D48((s32) ((camera_current() * 0x270) + (void *)D_004CBAF0), 0);
}
