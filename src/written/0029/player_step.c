#include "common.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad000[0x190];
    u8 unk190[0x1D4];
    s32 state;
    u8 pad368[8];
    s8 unk370;
    s8 unk371;
    s8 unk372;
    s8 unk373;
    s8 unk374;
    u8 pad375[3];
    s8 unk378;
    u8 pad379[0x1D7];
    VecUnion unk550;
    u8 pad560[0x60];
    VecUnion unk5C0;
    u8 pad5D0[0x100];
    VecUnion unk6D0;
    u8 pad6E0[0x20];
    s8 riding;
    s8 unk701;
    u8 pad702[0xE];
    Matrix unk710;
    Matrix unk750;
    Matrix unk790;
    u8 pad7D0[8];
    s32 unk7D8;
    u8 pad7DC[0x54];
    VecUnion unk830;
    u8 pad840[0x10];
    VecUnion unk850;
    u8 pad860[0xB];
    s8 unk86B;
    u8 pad86C[0x14];
    s32 unk880;
    s32 unk884;
    s32 unk888;
    u8 pad88C[0x14];
    VecUnion position;
    VecUnion last;
    VecUnion middle;
    VecUnion unk8D0;
    VecUnion direction;
    VecUnion speed;
    VecUnion carried;
    u8 pad910[0x10];
    VecUnion unk920;
    VecUnion push;
    f32 push_rate;
    u8 pad944[4];
    s32 unk948;
    u8 pad94C[0x30];
    s32 unk97C;
    u8 pad980[4];
    s8 unk984;
    u8 pad985[0x1B];
    VecUnion unk9A0;
    u8 pad9B0[0xC0];
    s32 unkA70;
    u8 padA74[0x7C];
    s32 unkAF0;
    u8 padAF4[0x48];
    s8 unkB3C;
} Player;

typedef struct {
    s64 unk00[18];
} Pad; /* size 0x90 */

typedef struct {
    void (*update)(s32);
    u8 pad04[0xC];
} State; /* size 0x10 */

typedef struct {
    u8 pad000[0x210];
    Matrix unk210;
    Matrix unk250;
} Work;
#define WORK ((Work *) 0x70003000)

void *memset(void *, s32, u32);
void func_0026DB18(s32, s32);
void camera_transform_eye(s32, s32);
void camera_transform_look(s32, s32);
s32 camera_is_free(void);
s32 func_002711F0(void);
void pipocchi_set_position(s128);
void pipocchi_move_by(s128);
void player_count_timers(s32);
void func_0029B340(s32);
void player_blink(s32);
void player_turn_to_way(void *);
void player_advance_motion(s32);
void player_check_idling(s32);
void player_check_look(s32);
void player_look_update(s32);
void player_warp_in_check(void *);
void player_check_deadly_floor(s32);
s32 player_find_monkey(s32, s32, s128, f32, f32, f32, f32);
void player_check_water(s32);
s32 player_move(s32);
void player_gadget_step(s32);
void player_check_slots(s32);
s32 player_vehicle_kind(void);

extern Pad D_003E01C0;
extern s32 D_003B2104[], D_003B211C[]; /* fields of D_003B20A0 that the function reaches by their own address */
extern State D_004D3DE8[];

/* One frame of the player: the state, then the ways it moves. */
void player_step(Player *self) {
    VecUnion moved;
    s128 way;
    Pad pad;
    s32 saved = 0;
    s32 hit;

    if (self->unk370 == 0) {
        return;
    }
    player_warp_in_check(self);
    if (self->unk371) {
        return;
    }
    if (self->unk372) {
        pad = D_003E01C0;
        memset(&D_003E01C0, 0, sizeof(pad));
        saved = 1;
    }
    self->unk884 = 0;
    self->unk888 = 0;
    self->unk880 = 0;
    if (self->unkAF0 == 0 && self->unk984 == 0) {
        player_advance_motion((s32) self);
        func_0026DB18((s32) self->unk190, 0x1C);
    }
    self->unk8D0.v = self->direction.v;
    self->carried.v = 0;
    self->unkB3C = 0;
    player_check_slots((s32) self);
    player_check_deadly_floor((s32) self);
    self->unk374 = self->state == 0x31 || self->state == 0x2D || self->state == 0x2E || self->state == 0x2F;
    self->unk373 = (self->state >= 0x28 && self->state < 0x2C) || self->state == 0x2D;
    self->unkA70 = 0;
    self->unk7D8 = 0;
    player_check_water((s32) self);
    player_check_look((s32) self);
    if (camera_is_free()) {
        player_look_update((s32) self);
    } else if (self->state >= 0 && D_004D3DE8[self->state].update) {
        D_004D3DE8[self->state].update((s32) self);
    }
    self->direction.f[3] = 0.0f;
    player_gadget_step((s32) self);
    player_blink((s32) self);
    player_check_idling((s32) self);
    player_find_monkey((s32) self, 0, self->direction.v, 50.0f, 10.0f, -5.9999996f, 1.3962632f);
    func_0029B340((s32) self);
    self->carried.v = 0;
    if (self->riding && player_vehicle_kind() < 0) {
        self->carried.v = vec_sub_xyz(mat_apply(&self->unk710, self->position.v), self->position.v);
        self->unk8D0.v = mat_apply(&self->unk750, self->unk8D0.v);
        pipocchi_move_by(self->carried.v);
    }
    if (self->riding) {
        moved.v = self->carried.v;
    } else {
        moved.v = 0;
    }
    player_count_timers((s32) self);
    self->direction.f[1] = 0.0f;
    player_turn_to_way(self);
    self->direction.f[3] = 0.0f;
    self->middle.v = vec_scale_xyz(vec_add_xyz(self->position.v, self->last.v), 0.5f);
    self->last.v = self->position.v;
    if (self->unk372 || (D_003B2104[0] & 0x18)) {
        self->speed.f[0] = self->speed.f[2] = 0.0f;
        if (self->unk984) {
            self->speed.f[1] = 0.0f;
        }
        self->unk9A0.v = self->speed.v;
    } else if (self->unk86B) {
        self->push.v = vec_scale(self->push.v, self->push_rate);
        if (vec_x(vec_length(self->push.v)) < 0.1f) {
            self->unk86B = 0;
            self->push.v = 0;
        }
        self->carried.v = vec_add_xyz(self->carried.v, self->push.v);
    }
    hit = 0;
    if (vec_x(vec_length(self->speed.v)) > PER_FRAME(5.9999996f)) {
        self->speed.v = vec_scale(vec_normalize(self->speed.v), PER_FRAME(5.9999996f));
    }
    self->unk830.v = 0;
    if (self->unk701 == 0) {
        hit = player_move((s32) self);
    }
    self->position.v = vec_add_xyz(self->position.v, self->unk830.v);
    self->position.v = vec_add_xyz(self->position.v, self->speed.v);
    self->position.v = vec_add_xyz(self->position.v, self->carried.v);
    if (hit == 0) {
        self->unk850.v = self->position.v;
    }
    self->position.f[3] = 1.0f;
    way = moved.v;
    if (vec_x(vec_length(way)) != 0.0f) {
        Matrix m;

        if (self->riding) {
            mat_copy(&m, &self->unk710);
            m.row[3] = vec_sub_xyz(m.row[3], vec_with_y(way, 0.0f));
        } else {
            mat_identity(&m);
            m.row[3] = way;
        }
        if (func_002711F0() == 0 && self->state != 0x1C) {
            camera_transform_look(-1, (s32) &m);
            camera_transform_eye(-1, (s32) &m);
        }
    }
    if (self->unk701 && self->state != 0x2D && self->state != 0x31) {
        mat_copy(&WORK->unk210, &self->unk790);
        self->position.v = WORK->unk210.row[3];
        mat_copy(&WORK->unk250, &WORK->unk210);
        WORK->unk250.row[3] = unit_w();
        self->unk550.v = self->unk8D0.v = self->direction.v = vec_normalize(mat_apply(&WORK->unk250, vec_axis_z()));
        self->unk97C = 0;
        self->unk948 = 0;
        if (D_003B211C[0] == 0x5F) {
            pipocchi_set_position(self->unk5C0.v);
        }
    }
    self->unk6D0.v = vec_add(self->position.v, self->speed.v);
    {
        s128 step = vec_sub(self->position.v, self->last.v);

        self->unk920.v = vec_scale_xyz(self->unk920.v, 0.8f);
        if (vec_x(vec_length(step)) > vec_x(vec_length(self->unk920.v))) {
            self->unk920.v = step;
        }
    }
    if (self->unk372 && saved) {
        D_003E01C0 = pad;
    }
    self->unk378 = 0;
    self->riding = 0;
}
