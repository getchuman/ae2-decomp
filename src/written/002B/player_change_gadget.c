#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

void pad_turns_clear(s32);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 gadget_entry(s32);
s32 gadget_motion_group(s32);
void homing_targets_clear(void);
s32 shots_end(s32);
void player_set_motion(s32, s32, s32, s32, f32);
void player_set_blend_time(s32, s32);
void player_set_motion_group(s32, s32);
s32 player_fall(s32, s32, f32, f32);
void player_set_stand(s32, s32);
s32 player_set_creep(s32, s32);
s32 player_is_creeping(void);

extern s8 D_004D1FD8[];

s32 player_change_gadget(Player *self, s32 arg1) {
    void (*onLeave)(s32);
    void (*onEnter)(s32);
    s32 next;
    s32 kind;
    s32 prevInfo;
    s32 nextInfo;
    s32 previous;
    s32 state;
    s32 action;

    next = arg1;
    prevInfo = gadget_entry(self->view);
    nextInfo = gadget_entry(next);
    if (self->view == next) return 1;
    onLeave = M2C_FIELD(prevInfo, void (**)(s32), 0x58);
    if (onLeave != NULL) {
        onLeave((s32) self);
    }
    if (M2C_FIELD(nextInfo, s8 *, 0x43) != 1) {
        next = 1;
        player_set_motion_group((s32) self, 0);
    }
    if (*(s8 *) ((void *)D_004D1FD8 + (self->motion << 5)) == 1) {
        if ((u32) M2C_FIELD((s32) self, u32 *, 0x97C) < 2U) {
            if (player_is_creeping() != 0) {
                player_set_creep((s32) self, 0xC);
                goto update_state;
            }
            player_set_stand((s32) self, 0xC);
            goto update_state;
        }
        self->state = -1;
        player_fall((s32) self, 1, 1.0f, self->jump_speed.f[1]);
        player_set_blend_time((s32) self, 0xC);
    }
update_state:
    previous = self->view;
    self->view = next;
    self->unkB18 = previous;
    if (M2C_FIELD(nextInfo, s8 *, 0x43) == 1) {
        onEnter = M2C_FIELD(nextInfo, void (**)(s32), 0x54);
        if (onEnter != NULL) {
            onEnter((s32) self);
        }
        player_set_motion_group((s32) self, gadget_motion_group(self->view));
    }
    if (!(camera_is_free() == 0 || next == 5)) {
        camera_look_around(0, (s32) self);
    }
    shots_end(3);
    homing_targets_clear();
    state = self->state;
    if (!(self->unkB3D != 0 || state == 0x11 || state == 0x12)) {
        self->unkB54 = 1;
        self->unkB48 = 1.0f;
        self->unkB50 = (f32) 0.7f;
    }
    if (state == 0) {
        kind = self->motion;
        action = -1;
        if (kind == 0) {
            action = 0x65;
            goto start_action;
        }
        if (kind == 1) {
            action = 0x66;
            goto start_action;
        }
        if (kind == 2) action = 0x67;
        else if (kind == 3) action = 0x68;
    start_action:
        if (action < 0) {
            goto reset_fields;
        }
        player_set_motion((s32) self, action, 1, 0, 1.3f);
    }
reset_fields:
    self->unkBE0.v = (s128) self->direction.v;
    self->unkD80.v = 0;
    self->unkB5C = 0xFFFFFF;
    self->left = 0;
    self->unkDBC = 0;
    self->unkD90 = 0;
    self->unkC10 = 0;
    self->unkB44 = 1.0f;
    self->unkB58 = 1.0f;
    pad_turns_clear(0);
    return 0;
}
