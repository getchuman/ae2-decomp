#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

s32 sound_step_to_level(s32);
void channels_set_volume(void *);
s128 sound_play(s32);
s32 channel_start(s32);
void channel_pause(s32);
s32 channel_state(s32);
void func_00221FD8(s32);
void *func_00224510(s32);
s32 screen_fill(s128);
void func_002349F0(s32, s32);
void func_00234A20(s32);
s32 func_002351F8(void);
s32 func_002491A0(s32);
s32 window_exists(s32);
s128 sprite_window_set_color(s32, s128);
f32 func_0026A8B0(s32, s128);
void func_0026AA20(s32, s128);
void sprite_window_set_place(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);
void func_0026B5F8(s32, s128);
void func_0026B978(s32, s32);
extern s32 D_003E06B0[];
extern s32 D_005354D0;
Handle sprite_window_make_picture(void *);

void func_00234B40(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    void *temp_v0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D4, 0x26C0));
    temp_a2 = M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D8, 0x26C4)) + 1;
    M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D8, 0x26C4)) = temp_a2;
    switch (temp_a1) {
    case 0x99:
        if (channel_state(1) == 2) {
            M2C_FIELD(arg0, s32 *, BY_VERSION(0x26DC, 0x26C8)) = (s32) (M2C_FIELD(arg0, s32 *, BY_VERSION(0x26DC, 0x26C8)) + 1);
        } else {
            M2C_FIELD(arg0, s32 *, BY_VERSION(0x26DC, 0x26C8)) = 0;
        }
        if (M2C_FIELD(arg0, u16 *, 0x2288) != 1) {
            if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x26D8, 0x26C4)) >= 0x3D) {
                if ((func_002351F8() != 0) && (M2C_FIELD(arg0, u16 *, 0x22A8) == 0) && (M2C_FIELD(arg0, u16 *, 0x22AA) == 0) && (M2C_FIELD(arg0, s32 *, BY_VERSION(0x26DC, 0x26C8)) >= 0x1E)) {
                    sound_play(4);
                    func_00221FD8(1);
                    channel_pause(1);
                    func_00234A20((s32) arg0);
                    M2C_FIELD(arg0, Handle *, BY_VERSION(0x2780, 0x2770)) = sprite_window_make_picture(func_00224510(BY_VERSION(0x85, 0x84)));
                    sprite_window_set_place((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(0.5f, 0.2f, 0.0f, 0.0f));
                    func_0026B578((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(0.0f, 0.0f, 0.0f, 0.0f));
                    func_0026B5F8((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(1.0f, 1.0f, 0.0f, 0.0f));
                    sprite_window_set_color((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                    func_0026AA20((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
                    func_0026B508((s32) (arg0 + BY_VERSION(0x2780, 0x2770)));
                    func_0026A8B0((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(0.015f, 0.015f, 0.0f, 0.0f));
                    func_002349F0((s32) arg0, 0x9A);
                }
            }
        }
        break;
    case 0x9A:
        M2C_FIELD(arg0, s32 *, BY_VERSION(0x26E0, 0x26CC)) = 2;
        if ((temp_a2 >= 0x1F) && (window_exists((s32) (arg0 + BY_VERSION(0x26F0, 0x26E0))), temp_v0 = func_002491A0((s32) (arg0 + BY_VERSION(0x26F0, 0x26E0))), (temp_v0 != 0))) {
            if (window_exists((s32) (arg0 + BY_VERSION(0x2780, 0x2770))) != 0) {
                func_0026B5F8((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(2.0f, 0.0f, 0.0f, 0.0f));
                func_0026AA20((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                func_0026B978((s32) (arg0 + BY_VERSION(0x2780, 0x2770)), 0x3C);
            }
            switch (temp_v0) {
            case 1:
                D_005354D0 = temp_v0;
                M2C_FIELD(arg0, s16 *, 0x22A0) = (s16) temp_v0;
                temp_v0_2 = screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
                M2C_FIELD(temp_v0_2, s32 *, 8) = 0xFFFF;
                M2C_FIELD(temp_v0_2, s32 *, 4) = 0x21;
                func_002349F0((s32) arg0, 0x9D);
                break;
            case 2:
                channel_start(1);
                sound_play(5);
                func_00221FD8(0);
                channels_set_volume(sound_step_to_level(D_003E06B0[0]));
                func_002349F0((s32) arg0, 0x9C);
                break;
            }
        }
        break;
    case 0x9C:
        if (temp_a2 >= 0x1F) {
            func_002349F0((s32) arg0, 0x99);
        }
        break;
    }
}
