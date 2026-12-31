#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "version.h"

void func_0019A6E0(s32, f32);
s32 map_hit_line(s128, s128, s32, s32, s32, u64);
s128 func_001DB9F8(s32);
s128 func_001DBA18(s32);
void camera_look_around(s32, s32);
s32 func_00270BE0(s32, s32);
s32 camera_is_free(void);
s32 func_002711F0(void);
s32 effect_make(s128, s128);
s32 player_set_state(s32, s32);
void player_start_motion(s32, s32, f32, s32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_swim_start(s32);
s32 player_new_gadget_end(s32, s32);
extern s128 D_004D4120;
extern s128 D_0051F5D0;
extern f32 D_00535940;

void player_check_water(Player *self) {
    u8 sp[0x20];
    f32 temp_f20;
    f32 temp_f20_2;
    f32 temp_f2;
    s128 temp_a1_2;
    s128 temp_v0;
    s32 temp_a0;
    s32 temp_s0;
    u32 var_v0;
    u8 temp_a1;

    if (self->unk48C[15] == 0) {
        temp_a1 = self->unk48C[5];
        if (temp_a1 == 0) {
            self->unkA04 = 0;
        }
        temp_a0 = self->state;
        if (((u32) (temp_a0 - 0x30) >= 2U) && (temp_a0 != 0x2E) && ((temp_a0 != 0x2D) || (self->unk37B != 2))) {
            if ((self->air == 0) || !(self->jump_speed.f[1] > 0.0f)) {
                if (((u32) (temp_a0 - 0x11) >= 2U) && (temp_a0 != 0x27)) {
                    if (temp_a1 == 1) {
                        temp_s0 = self->unk4D8;
                        temp_f20 = low_float(prot3w(func_001DB9F8(temp_s0)));
                        temp_f20_2 = temp_f20 + (low_float(prot3w(func_001DBA18(temp_s0))) * 0.5f);
                        M2C_FIELD((s32) self, f32 *, 0xA20) = temp_f20_2;
                        if ((map_hit_line(vec_add(self->position.v, D_004D4120), vec_sub(self->position.v, vec_set(0.0f, 8.1249991f, 0.0f, 0.0f)), (s32) sp, (s32) (sp + 0x10), 7, (u32) (s32) self) == 0) || ((self->position.f[1] + 8.1249991f) < temp_f20_2)) {
                            if (self->state == 0x2D) {
                                player_set_motion((s32) self, 0xD3, 1, 5, 1.0f);
                                self->unk37B = 2;
                                self->unk10C4 = FRAMES(0xF0);
                                player_swim_start((s32) self);
                            } else {
                                player_set_state((s32) self, 0x11);
                                self->unkA04 = 1;
                                self->unkA40 = 1.0f;
                                func_0019A6E0(1, 1.0f);
                                if (camera_is_free() != 0) {
                                    camera_look_around(0, (s32) self);
                                }
                                if (func_002711F0() != 0) {
                                    func_00270BE0(0, (s32) self);
                                }
                                player_new_gadget_end(0, -1);
                                temp_v0 = (s128) 0;
                                if (self->unk378 != 0) {
                                    self->air = 0;
                                    self->jump_speed.v = temp_v0;
                                    self->speed.v = temp_v0;
                                    player_start_motion((s32) self, 0xBD, 1.0f, 0);
                                } else {
                                    M2C_FIELD((s32) self, s8 *, 0x4A3) = 1;
                                }
                            }
                        } else {
                            temp_f2 = random_unit();
                            if (0.6f < D_00535940) {
                                if (!(temp_f2 < 0.14f)) {

                                } else {
                                    goto block_28;
                                }
                            } else if (temp_f2 < 0.07f) {
block_28:
                                temp_a1_2 = self->position.v;
                                effect_make(D_0051F5D0, vec_with_y(temp_a1_2, temp_f20_2 + 0.49999998f));
                            }
                            if (self->jump_speed.f[1] < 0.0f) {
                                self->position.f[1] = (f32) (self->position.f[1] + 0.1f);
                            }
                        }
                    }
                }
            }
        }
    }
}
