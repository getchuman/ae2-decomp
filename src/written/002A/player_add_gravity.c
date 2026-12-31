#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"
#include "version.h"

s32 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
void player_set_motion(void *, s32, s32, s32, f32);
void player_set_hit_area(s32, s128, f32);
s32 player_set_stand(s32, s32);
void player_set_attack_reach(s32, f32);
/* The EE passes the two frame limits in f12/f13 separately from a0-a3.
   This order matches another caller here and preserves vector scheduling. */
void player_start_trail(s32, f32, f32, s32, s128, s128);
u32 player_attack_next_number(void);
f32 player_set_face(u32);

extern f32 D_00535940;

/* player_hip_attack_update needs this function in the same file: without it the compiler does not put `li v0,0x7D` into the delay slot of
   the test for 0x7C. */
void player_add_gravity(Player *self, f32 fparg0) {
    f32 temp_f0;

    temp_f0 = self->jump_speed.f[1] + fparg0;
    self->jump_speed.f[1] = temp_f0;
    if (temp_f0 < -PER_FRAME(5.9999996f)) {
        self->jump_speed.f[1] = (f32) -PER_FRAME(5.9999996f);
    }
    self->speed.f[1] = (f32) self->jump_speed.f[1];
}

#define FIELD(type, off) M2C_FIELD(p, type *, off)

void player_hip_attack_update(s32 p) {
    if (FIELD(s32, 0xAF0)) {
        FIELD(s128, 0x8F0) = 0;
        FIELD(f32, 0x8F4) = 0.19999999f;
        return;
    }
    if (FIELD(s32, 0x510) == 0x7B) {
        if (FIELD(s8, 0x53A)) {
            FIELD(s8, 0x53A) = 0;
            sound_play(0x800);
            player_attack_next_number();
        }
        if (FIELD(s8, 0x538)) {
            player_set_motion((void *)p, 0x7C, 1, 4, 0.39999998f);
            FIELD(f32, 0x9A4) = 0.3f;
            player_attack_next_number();
            camera_shake(0, 0, 0, 0);
        }
        if (FIELD(s32, 0xB14) == 1) {
            if (FIELD(s32, 0x518) > 0 || (FIELD(s32, 0x518) == 0 && FIELD(f32, 0x524) >= 12.0f))
                player_set_attack_reach(p, 4.9999996f);
            player_start_trail(p, 0, 9999.0f, 5, vec_words(30, 50, 248, 180), vec_words(80, 30, 150, 70));
        } else {
            FIELD(s8, 0x88C) = 1;
        }
    } else if (FIELD(s32, 0x510) == 0x7C) {

        player_add_gravity((void *)p, -0.39999998f);
        FIELD(f32, 0x8F0) = FIELD(f32, 0x9A0);
        FIELD(f32, 0x8F8) = FIELD(f32, 0x9A8);
        if (FIELD(s32, 0xB14) == 1) {
            player_set_attack_reach(p, 4.9999996f);
            player_start_trail(p, 0, 9999.0f, 5, vec_words(30, 50, 248, 180), vec_words(80, 30, 150, 70));
            player_set_hit_area(p, 0, 2.4999998f);
        } else if (FIELD(s32, 0xB14) == 2 && !FIELD(s8, 0x37A)) {
            if (FIELD(f32, 0x524) >= 3.0f) {
                player_set_attack_reach(p, 3.9999998f);
                FIELD(s8, 0x88C) = 1;
                player_set_hit_area(p, 0, 4.4999996f);
            }
            player_start_trail(p, 0, 9999.0f, 6, vec_words(140, 150, 190, 90), vec_words(90, 30, 180, 40));
        } else if (FIELD(f32, 0x524) >= 3.0f) {
            player_set_hit_area(p, 0, 5.9999996f);
        }
    } else if (FIELD(s32, 0x510) == 0x7D) {
        FIELD(s128, 0x8F0) = 0;
        if (FIELD(s8, 0x538)) {
            player_set_motion((void *)p, 0x7E, 1, 0, 0.89999998f);
            player_set_face(0);
            FIELD(s32, 0xC0C) = -1;
        }
    } else if (FIELD(s32, 0x510) == 0x7E) {
        if (FIELD(s8, 0x538)) player_set_stand(p, 5);
        else if (FIELD(f32, 0x524) >= 22.0f && D_00535940 > 0.0f) player_set_stand(p, 4);
    }
}
