#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "ground_origin.h"
#include "version.h"

struct BoxNode;

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s32 unk0;
    struct BoxNode *box;
    u8 pad8[0xC];
    s32 model;
    u8 pad18[0x48];
    s128 up;
    s32 state;
} Actor;

typedef struct {
    u8 pad0[0x34];
    f32 turn;
    u8 pad38[0x18];
    f32 stand[3];
    u8 pad5C[0x14];
    f32 move[3];
} Settings;

s128 func_00202818(struct BoxNode *, s128, s128, struct BoxNode **, s128 *);
s32 func_00205DC0(s32, s32);
s128 body_place(s32);
void body_set_place(s32, s128);
s128 body_direction(s32);
void body_set_direction(s32, s128);
void func_00208008(s32, s128, f32);
s32 player_vehicle_kind(void);
s32 player_vehicle(void);
extern Settings D_00554C20;

/* Follows a line through the boxes. Both results may be left out. */
static inline s128 trace(struct BoxNode *box, s128 start, s128 end, struct BoxNode **hit, s128 *normal) {
    struct BoxNode *any;
    s128 anyNormal;

    return func_00202818(box, start, end, hit == NULL ? &any : hit, normal == NULL ? &anyNormal : normal);
}

void func_00205800(Actor *self, s128 to) {
    s32 model = self->model;
    VecUnion distance, angle;
    s128 pos = body_place(model);
    s128 dir = body_direction(model);
    s128 point, hit, normal;
    f32 ahead, speed, far;

    if (self->state == (s32) func_00205DC0) {
        ahead = PER_FRAME(D_00554C20.stand[0]);
        speed = PER_FRAME(D_00554C20.stand[1]);
        far = PER_FRAME(D_00554C20.stand[2]);
    } else {
        ahead = PER_FRAME(D_00554C20.move[0]);
        speed = PER_FRAME(D_00554C20.move[1]);
        far = PER_FRAME(D_00554C20.move[2]);
    }
    point = vec_add(pos, vec_scale(dir, ahead));
    point = trace(self->box, pos, point, &self->box, NULL);
    body_set_place(self->model, find_ground(point, 35.0f));
    point = vec_add(pos, vec_scale(dir, far));
    hit = trace(self->box, pos, point, NULL, &normal);
    if (vec_is_nonzero(normal)) {
        self->up = normal;
        distance.v = vec_distance(pos, hit);
        if (distance.f[0] < 2.0f * ahead) {
            angle.v = vec_dot(normal, dir);
            body_set_direction(self->model, vec_sub(dir, vec_scale(normal, angle.f[0])));
        }
    } else {
        to = vec_normalize_xz(to);
        self->up = vec_lerp(self->up, to, D_00554C20.turn);
        self->up = vec_normalize(self->up);
    }
    func_00208008(self->model, self->up, speed);
}
