#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void boss_set_motion(s32, s128, s32);
void func_00137CF8(s32, s128, s32, s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32);
s128 boss_place(s32);
s128 boss_direction(s32);
f32 boss_angle_to(s32, s128);
s128 name_table_value(s32, s128);
void func_00138FA8(s32, s32);
void boss_turn_to_player(s32);
void func_001398A8(s32, s128, f32, s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_0013B3F8(s32);
s128 boss_camera_start(s32);
void func_0013B4C0(s32, s32);
s32 func_00160A80(void);
s32 func_00163670(s32);
s32 func_00163788(s32, s128);
void func_00163C58(s32, s128, s32, f32);
s32 func_00163D40(s32);
s128 func_00164078(s32, f32);
s128 func_001641A0(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
s128 vec_turn_y(s128, f32);
s128 ground_below(s128);
void boss_hit_player(s32, s128, s32, s32);
void func_0017F720(void);
void func_0017F760(s128, s128, s128, s128, s128);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
s32 player_state(void);
void player_freeze(s32);

extern M2C_UNK D_004F2F00[];
extern M2C_UNK D_004F2F10[];
extern M2C_UNK D_004F2F20[];
extern M2C_UNK D_004F2F30[];
extern M2C_UNK D_004F2F40[];
extern M2C_UNK D_004F2F50[];
extern M2C_UNK D_004F2F60[];
extern M2C_UNK D_004F2F70[];
extern M2C_UNK D_004F2F80[];

void boss_rex_bite(s32 arg0, s32 state) {
    f32 speed;
    s128 camera, origin, direction, start;
    s32 region;
    s32 actor;
    s32 check_state;

    actor = M2C_FIELD(state, s32 *, 0);
    origin = name_table_value(actor, M2C_FIELD((void *)D_004F2F00, s128 *, 0));
    direction = vec_turn_y(direction_between_flat(origin, name_table_value(actor, M2C_FIELD((void *)D_004F2F10, s128 *, 0))), -0x1.921fb0p+0f);
    check_state = func_00160A80();
    if ((check_state != 0) && (M2C_FIELD(state, s32 *, 8) < 3)) {
        player_freeze(0);
        func_0017CA68(state + 4, 0);
    } else {
        if (M2C_FIELD(state, s32 *, 8) < 9) {
            if (low_float(prot3w(player_place())) <= 0.0f) {
                player_freeze(1);
            }
        }
        switch ((u32) M2C_FIELD(state, s32 *, 8)) {
        case 0:
            func_00139980(actor);
            region = func_00163670(state);
            if (region != func_00163788(state, player_place())) {
                M2C_FIELD(state, s128 *, 0x190) = func_00164078(state, 40.0f);
            } else {
                M2C_FIELD(state, s128 *, 0x190) = vec_scale(direction_between_flat((s128) 0, boss_place(actor)), 40.0f);
                M2C_FIELD(state, s128 *, 0x190) = vec_add(boss_place(actor), M2C_FIELD(state, s128 *, 0x190));
            }
            func_00163C58(state, M2C_FIELD(state, s128 *, 0x190), 0, M2C_FIELD(state, f32 *, 0x14));
            M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            break;
        case 1:
            if (func_00163D40(state) == 0) {
                func_00137CF8(M2C_FIELD(state, s32 *, 0), M2C_FIELD(state, s128 *, 0x30), -1, 0xA);
                M2C_FIELD(state, s32 *, 0x184) = (s32) M2C_FIELD(state, s32 *, 0x150);
                M2C_FIELD(state, s32 *, 8) = 2;
            }
            break;
        case 2:
            boss_turn_to_player(actor);
            if (low_float(prot3w(player_place())) < 0.0f) {
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 3:
#ifndef VERSION_SCPS_15025
            func_0017F720();
#endif
            func_0013B4C0(actor, 3);
            func_0013B3F8(actor);
            M2C_FIELD(state, s128 *, 0x190) = func_001641A0(state);
            boss_turn_to_player(actor);
            func_00137CF8(actor, M2C_FIELD(state, s128 *, 0x60), -1, 0xA);
            func_001398A8(actor, M2C_FIELD(state, s128 *, 0x190), M2C_FIELD(state, f32 *, 0x14), 0);
            func_00138FA8(actor, 0);
            M2C_FIELD(state, s32 *, 8)++;
            break;
        case 4:
            if (func_00139998(actor) == 0) {
                boss_turn_to_player(actor);
                func_00137CF8(actor, M2C_FIELD(state, s128 *, 0xB0), 1, 0xA);
                func_00137DC8(actor, 0x1C);
                sound_play(0x25B1);
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
            }
            break;
        case 5:
            if (func_00137DF0(actor) != 0) {
                camera = name_table_value(actor, M2C_FIELD((void *)D_004F2F20, s128 *, 0));
                func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), M2C_FIELD((void *)D_004F2F30, s128 *, 0));
                sound_play(0x1813);
                effect_make(M2C_FIELD((void *)D_004F2F40, s128 *, 0), ground_below(player_place()));
                sound_play(0x36);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 6:
            camera = name_table_value(actor, M2C_FIELD((void *)D_004F2F50, s128 *, 0));
            func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (boss_motion(actor) == 0) {
                if (boss_angle_to(actor, (s128) 0) < 0.0f) {
                    boss_set_motion(actor, M2C_FIELD(state, s128 *, 0xE0), 1);
                    func_00137DC8(actor, 0x6A);
                } else {
                    boss_set_motion(actor, M2C_FIELD(state, s128 *, 0xF0), 1);
                    func_00137DC8(actor, 0x58);
                }
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 7:
            camera = name_table_value(actor, M2C_FIELD((void *)D_004F2F60, s128 *, 0));
            func_0017F760(camera, vec_with_z_in_high((s128) 0, 1.0f), direction, vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (func_00137DF0(actor) != 0) {
                start = name_table_value(actor, M2C_FIELD((void *)D_004F2F70, s128 *, 0));
                M2C_FIELD(state, s128 *, 0x1F0) = start;
                speed = vec_x(vec_distance(start, (s128) 0)) * 0x1.999998p-7f;
                M2C_FIELD(state, s128 *, 0x200) = vec_scale(direction_between_flat(M2C_FIELD(state, s128 *, 0x1F0), (s128) 0), speed);
                M2C_FIELD(state, s128 *, 0x200) = vec_with_y_in_high(M2C_FIELD(state, s128 *, 0x200), 0x1.333332p+1f);
                func_0017F760(M2C_FIELD(state, s128 *, 0x1F0), vec_with_z_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), M2C_FIELD((void *)D_004F2F80, s128 *, 0));
                func_0013B4C0(actor, 0);
                M2C_FIELD(state, s32 *, 8)++;
            }
            break;
        case 8:
            func_0017F760(M2C_FIELD(state, s128 *, 0x1F0), boss_direction(actor), vec_with_y_in_high((s128) 0, 1.0f), vec_with_y_in_high((s128) 0, 1.0f), (s128) 0);
            if (low_float(prot3w(M2C_FIELD(state, s128 *, 0x1F0))) <= 0x1.fffffep+0f) {
                M2C_FIELD(state, s32 *, 8) = (s32) (M2C_FIELD(state, s32 *, 8) + 1);
                boss_camera_start(actor);
            } else {
                M2C_FIELD(state, s128 *, 0x1F0) = vec_add(M2C_FIELD(state, s128 *, 0x1F0), M2C_FIELD(state, s128 *, 0x200));
                M2C_FIELD(state, s128 *, 0x200) = vec_add(M2C_FIELD(state, s128 *, 0x200), pcpyld_0b(pextlw_a0(-0x1.916872p-4f)));
            }
            break;
        case 9:
            camera_shake(0x1.fffffep-1f, 12.0f, 0.0f, 0x1E);
            if (player_state() != 0x28) {
                boss_hit_player(M2C_FIELD(actor, s32 *, 0), (s128) 0, 0, 0x80000);
            }
            player_freeze(0);
            func_0017CA68(state + 4, 0);
            break;
        }
    }
}
