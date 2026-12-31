#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    s32 id;
    s128 model, texture;
    f32 size;
    s128 scale;
} Slot;
typedef struct {
    u8 unk0[0x20];
    Slot slots[5];
    s32 unk1B0;
    s32 chosen;
    u8 unk1B8[8];
    VecUnion turn;
    u8 unk1D0[0xA0];
    s128 pos;
    s32 time;
    u8 unk284[BY_VERSION(0x2B4, 0x294)];
    s32 count;
} State;
typedef struct {
    u8 unk0[0x734];
    State *state;
    s32 unk738;
    s32 mode;
} Self;
typedef struct {
    s128 matrix[4];
    s32 texture, model;
    f32 size;
    s32 flags;
    u8 rest[0xF0];
} Packet;

/* matching device: the first parameter is a pointer; as a 64-bit number its register is not set in one group with the call before it. */
void sprite_list_add_model(s64, s32);
f32 float_cos(f32);
void mat_turn_x(s128 *, f32);
void mat_turn_y(s128 *, f32);
s128 dvt_send_read_value(s128, s128, s128);
void func_00301360(Self *, s32);
f32 func_00301588(Self *);
f32 func_00301590(Self *);
void func_003015C0(Self *, s128, s32, s32, s32, f32);
void func_003332F0(f32, f32, s32, s32);
void motion_pose(Packet *);
s32 motion_find(s128);
s32 model_find(s128);

extern s128 D_00520180[], D_00520190[];

/* Matrices in the scratchpad */
#define PLACE ((s128 *) 0x70003210)
#define TURN ((s128 *) 0x70003250)
#define LOCAL ((s128 *) 0x70003290)
#define WORLD ((s128 *) 0x700032D0)

static inline f32 sine(f32 angle) {
    return float_cos(angle);
}
static inline f32 cosine(f32 angle) {
    return float_cos(angle - 1.5707963f);
}

/* The matrix that moves by a vector */
static inline void place_at(s128 *m, s128 v) {
    VecUnion at;

    at.v = v;
    mat_translation(m, &at);
}

/* Draws the things of a list in a circle. In mode 4 the chosen one blinks. */
s32 func_002D05F8(Self *self) {
    Packet packet;
    State *state = self->state;
    s32 i, n;
    s32 show = 1;
    f32 x = func_00301588(self);

    func_00301590(self);
    func_00301360(self, 1);
    if (self->state->count != 1) {
        func_003015C0(self, vec_set(x + 0.0703125f, (34.0f / SCREEN_HEIGHT), 1.0f, 1.0f), 0, 0x11, 2, 0.83203125f);
    }
    switch (self->mode) {
    case 0:
        break;
    case 3:
    case 4: {
        s128 at = dvt_send_read_value(D_00520180[0], D_00520190[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));

        func_003332F0(low_float(at), low_float(prot3w(at)), 3, 0x100);
        place_at(PLACE, state->pos);
        mat_turn_y(TURN, state->turn.f[0]);
        mat_turn_x(LOCAL, 0.3490658f);
        mat_mul(TURN, LOCAL, TURN);
        mat_mul(PLACE, PLACE, TURN);
        if (!(state->time & 2)) {
            show = self->mode != 4;
        }
        n = 0;
        for (i = 0; i < 5; i++) {
            if (state->slots[i].id == -1) {
                continue;
            }
            if (!show && n == state->chosen) {
                n++;
            } else {
                f32 side = cosine(6.2831851f / self->state->count * n) * 30.0f;
                f32 ahead = sine(6.2831851f / self->state->count * n) * 30.0f;

                place_at(LOCAL, vec_set(side * state->turn.f[2], 0.0f, ahead * state->turn.f[2], 1.0f));
                mat_scale(LOCAL, LOCAL, vec_set(low_float(state->slots[i].scale) * 5.0f, low_float(prot3w(state->slots[i].scale)) * 5.0f, low_float(state->slots[i].scale) * 5.0f, 1.0f));
                mat_turn_y(TURN, 6.2831851f / self->state->count * n);
                mat_mul(LOCAL, LOCAL, TURN);
                mat_mul(WORLD, PLACE, LOCAL);
                mat_copy(&packet, WORLD);
                n++;
                packet.model = model_find(state->slots[i].model);
                packet.texture = motion_find(state->slots[i].texture);
                packet.size = state->slots[i].size;
                packet.flags = 7;
                motion_pose(&packet);
                sprite_list_add_model((s32) &packet, 2);
            }
        }
        break;
    }
    }
    return 1;
}
