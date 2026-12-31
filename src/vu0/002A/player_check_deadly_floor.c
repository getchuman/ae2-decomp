#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "player.h"
#include "version.h"
extern u8 D_005DFAE0[];
void player_stop_sounds(void);
static inline s128 axis_y(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(r));
    return r;
}

s128 player_fall(s32, s32, f32, f32);
s32 sound_play(s32);
s32 func_00270BE0(s32, s32);
s32 camera_is_free(void) __attribute__((pure));
s32 func_002711F0(void);
s32 shots_end(s32);
s32 player_set_state(s32, s32);
void func_00192E70(s32);
void camera_look_around(s32, s32);
void player_set_revivable(s32);
void player_start_motion(s32, s32, f32, s32);
void player_lose_health(s32, s32);
void player_stop_damage(void);

void player_check_deadly_floor(Player *self) {
    s32 kind;

    if (self->state == 0x31 || self->state == 0x2E) {
        return;
    }
    if ((self->position.f[1] <= -500.0f || self->unk48C[14] != 0) && !(self->state == 0x2D && self->unk37B == 1)) {
        if (self->state != 0x2D) {
            player_lose_health(10, 0);
            player_set_state((s32) self, 0x2D);
        }
        self->unk37B = 1;
        self->unk10C4 = FRAMES(180);
        player_fall((s32) self, 1, 1.0f, self->jump_speed.f[1]);
        player_start_motion((s32) self, 0xC9, 1.0f, 4);
        player_stop_sounds();
        sound_play(0x1812);
        sound_play(0x64);
        shots_end(10);
        if (func_002711F0() != 0) {
            func_00270BE0(0, (s32) self);
        }
        if (camera_is_free() != 0) {
            camera_look_around(0, (s32) self);
        }
        func_00192E70(0x55);
        return;
    }
    if (self->unk48C[15] != 0) {
        player_set_revivable(0);
    }
    if (self->state == 0x2D || self->state == 0x31) {
        return;
    }
    if (self->unk48C[15] != 0) {
        if (self->unk48C[11] != 0) {
            kind = 12;
        } else if (self->unk48C[12] != 0) {
            kind = 13;
        } else {
            kind = self->unk48C[13] != 0 ? 14 : 0;
        }
        if (kind > 0 && self->motion != 200) {
            s32 boss;

            player_stop_damage();
            boss = (s32) D_005DFAE0;
            M2C_FIELD(boss, s32 *, 0x40) = kind;
            self->unk380 = 0;
            self->unk373 = 0;
            send_message_8((s32) self, 0, boss, 0x15, 0x20005, self->position.v, axis_y());
        }
    }
}
