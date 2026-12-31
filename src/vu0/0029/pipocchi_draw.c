#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
#include "version.h"
void func_001B9B30(s128, f32, f32);
void func_0026E450(void);
void func_0026EBF8(s32);
s128 camera_eye(s32);
s32 pipocchi_is_loaded(void);
void pipocchi_pose(s32, s32);
void pipocchi_draw_item(s32);
s32 pipocchi_is_present(void);
void pipocchi_draw_warning(s32);
s32 player_get(s32);
s32 player_is_in_view(void);
s32 player_is_visible(void);
s32 model_is_outside(s32, s32);
s32 model_find(s128);
void model_override_texture(s32, s128, s128);
s32 model_queue_add(s32);
void func_00348FE8(s32);
extern s128 D_0051EBA0[], D_0051EBB0[], D_004D1F70[];

void pipocchi_draw(s32 arg0) {
    s32 model;

    if (pipocchi_is_present() == 0) {
        return;
    }
    if (pipocchi_is_loaded() == 0) {
        return;
    }
    func_0026E450();
    func_0026EBF8(0);
    M2C_FIELD(arg0, s8 *, 0x323) = 0;
    pipocchi_draw_warning(arg0);
    pipocchi_draw_item(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0xA) {
        s32 who = player_get(0);

        if (player_is_in_view() == 0 || player_is_visible() == 0 || M2C_FIELD(who, s8 *, 0x379) != 0) {
            return;
        }
        if (vec_x(vec_length(vec_sub(camera_eye(-1), vec_add(M2C_FIELD(arg0, s128 *, 0x60), vec_only_y(2.9999998f))))) < 5.0f) {
            return;
        }
    }
#if !defined(VERSION_SCPS_15025) && !defined(VERSION_SCES_50885)
    if (!(D_003B20A0.pause & 0x8001))
#endif
    {
        u32 time = D_003B20A0.frame % 300;
        s32 way;

        if (time - 0x3C < 4) {
            way = 1;
        } else {
            way = time - 0x40 < 0xB ? 2 : 0;
        }
        model_override_texture(model_find(D_0051EBA0[0]), D_0051EBB0[0], D_004D1F70[way]);
    }
    model = arg0 + 0x130;
    pipocchi_pose(arg0, model);
    if (model_is_outside(M2C_FIELD(arg0, s32 *, 0x174), model) != 0) {
        return;
    }
    if (D_003B20A0.map != 0) {
        func_001B9B30(M2C_FIELD(arg0, s128 *, 0x60), M2C_FIELD(arg0, f32 *, 0x48), 30.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x184) = 0x10;
    *(s64 *) (arg0 + 0x188) = (u32) arg0;
    model_queue_add(model);
    func_00348FE8(model);
}
