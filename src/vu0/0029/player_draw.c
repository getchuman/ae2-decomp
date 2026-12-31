#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "game.h"
s128 view_eye(void);
s128 camera_eye(s32);
s32 camera_is_free(void);
void player_draw_model(s32);
void player_draw_hair(s32);
s32 func_002A32A8(void);
void player_look_draw(s32);
void player_getyou_name_draw(s32);
void player_draw_shadow(s32);
s32 player_is_in_view(void);
s32 model_is_outside(s32, s32);
s32 model_queue_add(s32);
void func_00348FE8(s32);
extern s32 D_003E0664[];

void player_draw(s32 arg0) {
    s32 on, model;

    if (func_002A32A8() != 0 && camera_is_free() != 0) {
        player_look_draw(arg0);
    }
    player_getyou_name_draw(arg0);
    player_draw_model(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x370) == 0) {
        return;
    }
    if (camera_is_free() == 0) {
        s128 at = camera_eye(-1);
        f32 y = M2C_FIELD(arg0, f32 *, 0x8A4) + 9.749999f;
        s128 way = vec_sub(at, vec_with_y(M2C_FIELD(arg0, s128 *, 0x8A0), y));
        f32 flat = vec_x(vec_length(vec_with_y(way, 0.0f)));
        f32 far = float_abs(low_float(prot3w(at)) - y);

        if (!(flat < 5.0f)) {
            M2C_FIELD(arg0, s8 *, 0x379) = 0;
        } else if (!(far < 6.499999f)) {
            M2C_FIELD(arg0, s8 *, 0x379) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x379) = 1;
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x379) = 0;
    }
    if (M2C_FIELD(arg0, s8 *, 0x376) == 0) {
        return;
    }
    on = 1;
    if (D_003B20A0.pause == 0 && M2C_FIELD(arg0, s32 *, 0x380) >= 2) {
        u32 bit = D_003B20A0.frame & 2;
        on = bit == 0;
    }
    if (on) {
        s128 way;

        if (M2C_FIELD(arg0, s32 *, 0x364) != 0x27) {
            M2C_FIELD(arg0, s32 *, 0xA4) = 0x28;
            *(s64 *) (arg0 + 0xA8) = (u32) arg0;
            func_00348FE8(arg0 + 0x50);
        }
        way = vec_sub(view_eye(), vec_add(M2C_FIELD(arg0, s128 *, 0x8A0), pcpyld_0b(pextlw_a0(8.1249991f))));
        if (camera_is_free() != 0) {
            if (vec_x(vec_length(vec_with_y(way, 0.0f))) < 2.9999998f) {
                return;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x364) != 0x31) {
            if (vec_x(vec_length(way)) < 8.9999991f) {
                return;
            }
        }
        if (player_is_in_view() == 0 || M2C_FIELD(arg0, s8 *, 0x379) != 0) {
            return;
        }
        model = arg0 + 0x50;
        model_queue_add(model);
        if (D_003E0664[0] < 3) {
            player_draw_hair(arg0);
            model_queue_add(arg0 + 0x190);
        }
    } else {
        model = arg0 + 0x50;
    }
    if (model_is_outside(M2C_FIELD(arg0, s32 *, 0x94), model) == 0 && D_003B20A0.map != 0) {
        player_draw_shadow(arg0);
    }
}
